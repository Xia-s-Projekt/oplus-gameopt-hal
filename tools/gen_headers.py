#!/usr/bin/env python3
"""Generate per-class headers for the reconstructed OPlus gameopt HAL.

Input  : docs/class_inventory.json
         Produced by tools/extract_symbols.sh from the .gnu_debugdata mini
         symbol table of vendor.oplus.hardware.gameopt-service, merged with
         the return types observed in the Ghidra decompilation.

Output : include/gameopt/<Class>.h
         include/gameopt/Types.h   (opaque enumerations + forward decls)

Every declaration in the generated headers is backed by a mangled symbol in
the shipped binary, so the signatures are recovered facts, not guesses.  The
bodies are NOT generated: see docs/pseudocode/ for the raw decompilation and
src/ for the hand reconstructed implementations.

Usage : python3 tools/gen_headers.py [--out include/gameopt]
"""

import argparse
import json
import os
import re
import sys

# Hand written headers take precedence and are never overwritten.
HANDWRITTEN = {
    "GameOptHalService",
    "GameMsgServer",
    "MultipleThreadPool",
    "GameCallBackManager",
    "GameHandler",
    "LooperThread",
    "gameopt::Handler",
    "gameopt::HandlerThread",
    "gameopt::HandlerCallback",
}

# Classes that live in a namespace of their own.
NAMESPACED = {
    "gameopt::Handler": "gameopt",
    "gameopt::HandlerThread": "gameopt",
    "gameopt::HandlerCallback": "gameopt",
    "GPA::Error": "GPA",
    "GPA::streamWrapper": "GPA",
    "InfoCollector::CpuInfo": "InfoCollector",
    "SysRecorder::ControlFreqRecorder": "SysRecorder",
}

# Types that are declared elsewhere in the tree and only need a forward
# declaration here.
KNOWN_TYPES = {
    "GameMessage": ('struct', 'gameopt/GameMessage.h'),
    "Json::Value": ('struct', None),
}

# Enumerations whose numeric values were recovered from the call sites of the
# decompiled dispatcher (GameMsgServer::handleMessage and friends).
ENUM_DEFS = {
    "SCENETYPE": [
        ("SCENE_GAME_QUALITY", 1),
        ("SCENE_GT_MODE", 2),
        ("SCENE_SWITCH", 3),
        ("SCENE_ACCEL_MODE", 5),
        ("SCENE_SR_CHANGE", 6),
        ("SCENE_EDR_CHANGE", 7),
        ("SCENE_LOW_POWER_MODE", 11),
        ("SCENE_MODEL_QUALITY", 13),
        ("SCENE_NETWORK_STATUS", 14),
        ("SCENE_CHARGING_STATUS", 15),
        ("SCENE_ETHER_TYPE", 16),
    ],
    "SETTARGETFPSTYPE": [
        ("TARGET_FPS_TGPA", 0),
        ("TARGET_FPS_NEW", 4),
        ("TARGET_FPS_REFRESH_RATE", 6),
    ],
    "TEMPTYPE": [
        ("TEMP_SHELL", 0),
        ("TEMP_AMBIENT", 1),
    ],
}

# Opaque structures whose size is pinned by the binary.  RewParam is returned
# by value (16 bytes, x0/x1) from the reward getters - Reward::getFpsTrendReward,
# Reward::getTempRew, Reward::getUsageRew, Reward::getCpuFreqRew,
# Reward::getGpuFreqRew, Reward::getGpuLoadRew, Intel::getSucProb and
# SysRecorder::getGpuLoad all share one 8 byte body that zeroes x0 and x1.
OPAQUE_STRUCTS = {
    "RewParam": 16,
}

SUBS = [
    (r"std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char> >", "std::string"),
    (r"std::__1::basic_string<char>", "std::string"),
    (r"std::__1::", "std::"),
    (r"\bchar const\b", "const char"),
    (r"\bunsigned long\b", "uint64_t"),
    (r"\bunsigned int\b", "uint32_t"),
    (r"\bsigned int\b", "int32_t"),
    (r"\bunsigned char\b", "uint8_t"),
    (r"\bshort int\b", "int16_t"),
    (r"\bint\b", "int32_t"),
    (r"\blong int\b", "int64_t"),
]

# Identifiers that are plain types rather than user class names.
BUILTIN = {
    "void", "bool", "char", "int", "float", "double", "long", "short",
    "unsigned", "signed", "const", "volatile", "struct", "class", "enum",
    "union", "std", "int32_t", "uint32_t", "int64_t", "uint64_t", "uint8_t",
    "int16_t", "size_t", "string", "vector", "map", "set", "deque", "list",
    "function", "shared_ptr", "unique_ptr", "weak_ptr", "pair", "array",
    "Json", "Value", "basic_string", "allocator", "initializer_list",
    "char_traits", "ostream", "istream", "nullptr_t", "atomic", "thread",
    "condition_variable", "mutex", "recursive_mutex", "future", "promise",
}

# Enumerations recovered from the symbol table. These are the names that
# appear as a bare parameter type but never carry methods of their own.
KNOWN_ENUMS = {
    "CHIPVENDOR", "CLUSTERGROUP", "CLUSTERS", "CONTROLTYPE", "ERRORTYPE",
    "ETHERPARAM", "EVENTTYPE", "GAMESCENETYPE", "GPAFEATURES", "INFOCELLECTEVENT",
    "OPLUS_CGROUP", "ORMSCONTROLTYPE", "Range", "REWARDTYPE",
    "RTGTYPE", "SAFEGUARDTYPE", "SCENETYPE", "SETTARGETFPSTYPE",
    "STATISTICSTYPE", "TEMPTYPE", "UahRuleCmd", "UTILPREDICTMETHOD",
    "CALLBACKTYPE", "GAMEMODE", "PACKAGETYPE",
}


# Ghidra's placeholder return types.
RET_MAP = {
    "undefined8": "uint64_t",
    "undefined4": "int32_t",
    "undefined2": "int16_t",
    "undefined1": "uint8_t",
    "undefined": "void",
}


def normalize(text: str) -> str:
    for pat, rep in SUBS:
        text = re.sub(pat, rep, text)
    text = re.sub(r"\bint32_t32_t\b", "int32_t", text)
    text = re.sub(r"\buint64_t64_t\b", "uint64_t", text)
    text = re.sub(r"\s+", " ", text)
    return text.strip()


def split_args(args: str):
    """Split a demangled argument list on top level commas."""
    out, depth, cur = [], 0, ""
    for ch in args:
        if ch in "<([":
            depth += 1
        elif ch in ">)]":
            depth -= 1
        if ch == "," and depth == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def collect_types(inventory, class_names):
    """Every identifier used as a parameter type that is not a known class."""
    found = set()
    for methods in inventory.values():
        for info in methods.values():
            for chunk in split_args(info["args"]):
                chunk = chunk.replace("const", " ").replace("&", " ").replace("*", " ")
                chunk = chunk.replace("std::", " ")
                for tok in re.findall(r"[A-Za-z_][A-Za-z0-9_]*", chunk):
                    if tok in BUILTIN or tok in class_names:
                        continue
                    if tok in KNOWN_ENUMS or tok in KNOWN_TYPES:
                        continue
                    # Only well formed, capitalised identifiers are type names.
                    if re.match(r"^[A-Z][A-Za-z0-9_]*$", tok):
                        found.add(tok)
    return sorted(found)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--inventory", default="docs/class_inventory.json")
    ap.add_argument("--out", default="include/gameopt")
    args = ap.parse_args()

    root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    inv_path = args.inventory if os.path.isabs(args.inventory) else os.path.join(root, args.inventory)
    out_dir = args.out if os.path.isabs(args.out) else os.path.join(root, args.out)
    os.makedirs(out_dir, exist_ok=True)

    with open(inv_path) as fh:
        inventory = json.load(fh)

    class_names = set(inventory.keys())
    short_names = {c.split("::")[-1] for c in class_names}
    unknown = collect_types(inventory, short_names)

    # ---- shared Types.h -------------------------------------------------
    types = []
    types.append("/*")
    types.append(" * Types.h - shared type declarations for the reconstructed")
    types.append(" * OPlus gameopt HAL.")
    types.append(" *")
    types.append(" * The enumerations below are recovered from the mangled symbol")
    types.append(" * table: they appear as bare parameter types in the shipped")
    types.append(" * binary. Their *numeric values* are not established by the")
    types.append(" * symbol table - see docs/CLASS_INVENTORY.md for the per class")
    types.append(" * inventory and the decompilation that pins individual values.")
    types.append(" */")
    types.append("")
    types.append("#pragma once")
    types.append("")
    types.append("#include <cstdint>")
    types.append("")
    types.append("namespace gopt {")
    types.append("struct GameMessage;")
    types.append("}  // namespace gopt")
    types.append("")
    types.append("namespace Json {")
    types.append("class Value;")
    types.append("}  // namespace Json")
    types.append("")
    types.append("namespace gopt {")
    for name, size in sorted(OPAQUE_STRUCTS.items()):
        types.append("/* Opaque value type, %d bytes in the shipped binary. */" % size)
        types.append("struct %s;" % name)
        types.append("")
    for name, values in sorted(ENUM_DEFS.items()):
        types.append("/* %s - values recovered from the call sites in the binary. */" % name)
        types.append("enum %s : int32_t {" % name)
        for cname, cval in values:
            types.append("    %s = %d," % (cname, cval))
        types.append("};")
        types.append("")
    for e in sorted(KNOWN_ENUMS):
        if e in ENUM_DEFS:
            continue
        types.append("enum %s : int32_t;" % e)
    types.append("")
    for u in unknown:
        if u in KNOWN_ENUMS or not re.match(r"^[A-Z][A-Za-z0-9_]*$", u):
            continue
        types.append("/* Opaque type referenced by a recovered signature. */")
        types.append("class %s;" % u)
    types.append("")
    types.append("/* Classes declared in this tree. */")
    for c in sorted(short_names):
        if c in ("GameMessage",):
            continue
        if c in NAMESPACED:
            continue
        types.append("class %s;" % c)
    types.append("}  // namespace gopt")
    types.append("")
    with open(os.path.join(out_dir, "Types.h"), "w") as fh:
        fh.write("\n".join(types))

    # ---- per class headers ---------------------------------------------
    written = 0
    for cls, methods in sorted(inventory.items()):
        if cls in HANDWRITTEN:
            continue
        target = os.path.join(out_dir, re.sub(r"[^A-Za-z0-9_]", "_", cls) + ".h")
        if os.path.exists(target):
            with open(target) as fh:
                if "hand-reconstructed" in fh.read():
                    print("skipping hand written header: %s" % cls)
                    continue
        ns = NAMESPACED.get(cls)
        simple = cls.split("::")[-1]
        fname = re.sub(r"[^A-Za-z0-9_]", "_", cls) + ".h"

        lines = []
        lines.append("/*")
        lines.append(" * %s - reconstructed class declaration." % cls)
        lines.append(" *")
        lines.append(" * Signatures are recovered from the mangled symbols of")
        lines.append(" * vendor.oplus.hardware.gameopt-service")
        lines.append(" * (sha256 80f0d63ec1113cdf1dbbac98f9bc49332ec2d347c475ee4f895ffd77269eb0da).")
        lines.append(" * Method bodies live in the matching .cpp; the raw decompilation is")
        lines.append(" * under docs/pseudocode/.")
        lines.append(" */")
        lines.append("")
        lines.append("#pragma once")
        lines.append("")
        lines.append("#include <cstdint>")
        lines.append("#include <functional>")
        lines.append("#include <list>")
        lines.append("#include <map>")
        lines.append("#include <memory>")
        lines.append("#include <set>")
        lines.append("#include <string>")
        lines.append("#include <utility>")
        lines.append("#include <vector>")
        lines.append("")
        lines.append('#include "gameopt/Types.h"')
        lines.append("")
        if ns:
            lines.append("namespace %s {" % ns)
            lines.append("")
        else:
            lines.append("namespace gopt {")
            lines.append("")

        lines.append("class %s {" % simple)
        lines.append("public:")
        for meth, info in sorted(methods.items()):
            # A template instantiation is an ordinary overload here: the
            # specialised parameter types already distinguish it.
            meth = meth.split("<", 1)[0] if "<" in meth else meth
            ret = normalize(info.get("ret") or "void")
            ret = RET_MAP.get(ret, ret)
            if meth == simple or meth.startswith("~"):
                ret = ""
            if ret in ("undefined8", "undefined4", "undefined", "void *"):
                ret = "void"
            arglist = [normalize(a) for a in split_args(info["args"])]
            arglist = [a for a in arglist if a and a != "void"]
            if ret and not ret.endswith(("*", "&")):
                ret += " "
            lines.append("    %s%s(%s);" % (ret, meth, ", ".join(arglist)))
        lines.append("};")
        lines.append("")
        if ns:
            lines.append("}  // namespace %s" % ns)
        else:
            lines.append("}  // namespace gopt")
        lines.append("")

        with open(os.path.join(out_dir, fname), "w") as fh:
            fh.write("\n".join(lines))
        written += 1

    print("wrote %d headers + Types.h into %s" % (written, out_dir))
    return 0


if __name__ == "__main__":
    sys.exit(main())

#!/usr/bin/env python3
"""Wire compatibility gate for the reconstructed gameopt AIDL interface.

This is the deliverable that proves the reconstruction still speaks the same
wire format as the shipped HAL.

  shipped=N reconstructed=N mismatched=0

What it does
------------
1. Reads the transaction codes out of the SHIPPED NDK backend
   (vendor.oplus.hardware.gameopt-V1-ndk.so).  In the NDK backend every
   proxy method does `mov w1, #<code>` right before it calls
   AIBinder_transact, and AIDL assigns codes by declaration order starting at
   FIRST_CALL_TRANSACTION == 1.  The code therefore IS the 1-based
   declaration order, and a contiguous 1..N is a completeness signal.

2. Runs the AIDL compiler over the reconstructed .aidl files and reads the
   TRANSACTION_<name> constants out of the generated backend header.

3. Diffs the two sets: same method name -> same code, same method set, and
   the codes must be exactly 1..N.

Usage:
    python3 tools/check_wire_compat.py \
        --ndk-backend <path to vendor.oplus.hardware.gameopt-V1-ndk.so> \
        --aidl-dir aidl

Exit status is 0 when the interface matches and 1 otherwise, so the script
can be wired into a build or a CI job.
"""

import argparse
import glob
import os
import re
import shutil
import subprocess
import sys
import tempfile

FIRST_CALL_TRANSACTION = 1


def find_aidl():
    """Locate an aidl compiler."""
    candidates = sorted(glob.glob("/opt/android-sdk/build-tools/*/aidl"))
    if candidates:
        return candidates[-1]
    if shutil.which("aidl"):
        return shutil.which("aidl")
    return None


def shipped_codes(ndk_backend, objdump):
    """Extract {method: transaction code} from the shipped NDK backend.

    The proxy methods are the symbols named
    _ZN...5BpI<Interface>E<method>... ; the transaction code is the
    immediate that is moved into w1 before the AIBinder_transact call.
    """
    if not os.path.exists(ndk_backend):
        raise SystemExit("shipped NDK backend not found: %s" % ndk_backend)

    dis = subprocess.run(
        [objdump, "-d", "--demangle", ndk_backend],
        capture_output=True, text=True, check=True).stdout

    codes = {}
    # Each function is a block of instructions.
    blocks = re.split(r"\n(?=[0-9a-f]+ <)", dis)
    for block in blocks:
        head = block.split("\n", 1)[0]
        m = re.search(r"<BpI([A-Za-z0-9_]+)E([A-Za-z0-9_]+)", head)
        if not m:
            continue
        iface, method = m.group(1), m.group(2)
        if iface not in ("GameOptHalService", "GameCallback"):
            continue
        # The last `mov w1, #imm` before the AIBinder_transact call.
        code = None
        for line in block.split("\n"):
            imm = re.search(r"\bmov\s+w1,\s+#(\d+)", line)
            if imm:
                code = int(imm.group(1))
            if "AIBinder_transact" in line:
                break
        if code is not None:
            codes[(iface, method)] = code
    return codes


def reconstructed_codes(aidl_dir, aidl, workdir):
    """Run aidl over the reconstructed interfaces and read back the codes."""
    out = os.path.join(workdir, "out")
    inc = os.path.join(workdir, "include")
    os.makedirs(out, exist_ok=True)
    os.makedirs(inc, exist_ok=True)

    files = sorted(glob.glob(os.path.join(aidl_dir, "**", "*.aidl"), recursive=True))
    if not files:
        raise SystemExit("no .aidl files under %s" % aidl_dir)

    cmd = [aidl, "--lang=ndk", "-I", aidl_dir, "-o", out, "-h", inc] + files
    proc = subprocess.run(cmd, capture_output=True, text=True)
    if proc.returncode != 0:
        sys.stderr.write(proc.stdout + proc.stderr)
        raise SystemExit("aidl failed with %d" % proc.returncode)

    codes = {}
    for header in glob.glob(os.path.join(inc, "**", "*.h"), recursive=True):
        text = open(header).read()
        for m in re.finditer(
                r"static\s+(?:constexpr\s+)?(?:int32_t|int)\s+TRANSACTION_(\w+)\s*=\s*"
                r"(?:FIRST_CALL_TRANSACTION\s*\+\s*)?(\d+)", text):
            codes[m.group(1)] = int(m.group(2))
        # Also accept the enum form used by some aidl versions.
        for m in re.finditer(r"TRANSACTION_(\w+)\s*=\s*(\d+)\s*[,}]", text):
            codes.setdefault(m.group(1), int(m.group(2)))
    return codes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--ndk-backend", required=True)
    ap.add_argument("--aidl-dir", default="aidl")
    ap.add_argument("--objdump", default="llvm-objdump")
    args = ap.parse_args()

    root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    aidl_dir = args.aidl_dir if os.path.isabs(args.aidl_dir) else os.path.join(root, args.aidl_dir)

    aidl = find_aidl()
    if aidl is None:
        raise SystemExit("no aidl compiler found")

    shipped = shipped_codes(args.ndk_backend, args.objdump)
    if not shipped:
        raise SystemExit("no transaction codes extracted from the shipped backend")

    with tempfile.TemporaryDirectory() as workdir:
        rebuilt = reconstructed_codes(aidl_dir, aidl, workdir)

    # The generated backend names the methods the same way the proxy does.
    def norm(name):
        return name.replace("notify", "notify")

    shipped_by_name = {norm(k[1]): v for k, v in shipped.items()}
    rebuilt_by_name = {norm(k): v for k, v in rebuilt.items()}

    shipped_set = sorted(shipped_by_name.items(), key=lambda kv: kv[1])
    rebuilt_set = sorted(rebuilt_by_name.items(), key=lambda kv: kv[1])

    print("shipped interface:")
    for name, code in shipped_set:
        print("    %-24s %d" % (name, code))
    print("reconstructed interface:")
    for name, code in rebuilt_set:
        print("    %-24s %d" % (name, code))

    mismatches = []
    for name, code in shipped_set:
        if name not in rebuilt_by_name:
            mismatches.append((name, code, None))
        elif rebuilt_by_name[name] != code:
            mismatches.append((name, code, rebuilt_by_name[name]))
    for name, code in rebuilt_set:
        if name not in shipped_by_name:
            mismatches.append((name, None, code))

    # Both sides must be a contiguous 1..N.
    for label, seq in (("shipped", [c for _, c in shipped_set]),
                       ("reconstructed", [c for _, c in rebuilt_set])):
        expected = list(range(FIRST_CALL_TRANSACTION,
                               FIRST_CALL_TRANSACTION + len(seq)))
        if seq != expected:
            mismatches.append((label + " code sequence", expected, seq))

    print()
    print("shipped=%d reconstructed=%d mismatched=%d" %
          (len(shipped_set), len(rebuilt_set), len(mismatches)))
    for name, want, got in mismatches:
        print("    MISMATCH %s: shipped=%s reconstructed=%s" % (name, want, got))

    return 1 if mismatches else 0


if __name__ == "__main__":
    sys.exit(main())

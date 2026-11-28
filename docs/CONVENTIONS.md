# Reconstruction conventions

This tree is a **source reconstruction** of the OPlus gameopt HAL, recovered
from the shipped binary
`erofs/vendor/bin/hw/vendor.oplus.hardware.gameopt-service`
(sha256 `80f0d63ec1113cdf1dbbac98f9bc49332ec2d347c475ee4f895ffd77269eb0da`).

Nothing here is the original source. Every declaration is backed by a mangled
symbol in the shipped ELF; every body is a translation of Ghidra
decompilation. Where the binary does not establish a fact, the reconstruction
says so instead of inventing one.

## Layout

```
aidl/vendor/oplus/hardware/gameopt/   AIDL interface definitions (exact)
include/gameopt/                       class declarations
src/                                   implementations
docs/pseudocode/                       raw Ghidra decompilation, one file per function
docs/class_inventory.json              machine readable class/method inventory
tools/                                 the scripts that produced the tree
```

## Rules for a reconstructed source file

1. **Signatures come from the symbol table.** `docs/class_inventory.json` holds
   the exact demangled signature and the address of every method. Do not change
   a signature. If a signature is wrong, fix the inventory, not the source.
2. **Bodies come from `docs/pseudocode/`.** The file name encodes the address:
   `<address>_<demangled name>.c`. A body may be reconstructed from a
   different file when the compiler folded several symbols onto one address
   (identical code folding). In that case say so in a comment.
3. **Preserve the recovered behaviour, including the quirks.** The shipped
   `main()` returns 1. `unsetCallback()` never unregisters anything. The
   `setKeyThread()` entry point actually sets the game zone. These are facts
   about the binary; a "cleaned up" version would be a different program.
4. **Do not invent behaviour.** If a body is not recoverable, write the
   signature and a body that does nothing, with a comment naming the gap.
5. **Log strings are literal.** The binary logs with the tag `gameoptHal` and
   specific formats. Reproduce them exactly; they are the best available
   documentation of the original intent.
6. **Member variables.** Recover them from the constructor decompilation: the
   constructor stores members at fixed offsets, so the offsets give the
   layout. Declare the members in the class header in offset order and note
   the offsets in a comment.
7. **Comments explain why, not what.** One short line at most. No paragraphs.
8. **Never add an agent, model or collaborator attribution** to a file header.

## Header marking

A hand written header must contain the marker line

```
 * hand-reconstructed
```

on its own line inside the leading comment block. `tools/gen_headers.py` skips
any header carrying that marker, so regenerating never clobbers hand written
work.

## Types

* `include/gameopt/Types.h` holds the opaque enumerations and structures that
  the symbol table proves exist but does not pin down numerically.
* `include/gameopt/GameMessage.h` holds the internal message envelope. Its
  layout is pinned by the binary; the file documents the evidence.
* Prefer `int32_t` / `uint64_t` over `int` / `unsigned long` in new code, but
  keep the original spelling when it is part of a recovered signature.

## What is *not* covered

* The AIDL generated backend (`BnGameOptHalService`, `IGameCallback`) is
  produced by the `aidl` compiler from `aidl/`. It is not reproduced here.
* Vendor libraries the HAL calls into (`liboplus-uah-client`,
  `libosenseaidlhalclient`, the OPlus performance HAL) are not part of this
  tree.
* No part of this tree was flashed to a device or executed.

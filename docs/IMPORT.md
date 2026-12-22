# What came from the earlier work

The earlier work on this target lived inside a larger private repository that holds several x86 targets. It was imported once, on
2026-12-22, as a fresh snapshot of the commit `78c511cff40e92920449fe5a784be685e93d87c3`. Its history is not published: deleted files
stay readable in a pushed history, and that history holds private paths and a real name.

## Brought

| what | where | why |
|---|---|---|
| 24 short-function files | `tests/leaf-shapes/` | a corpus for telling compiler releases apart; see its README |
| 1,731 function start addresses | `ghidra_functions.txt` | the denominator for progress counts; addresses only, no bytes, sizes or hashes |
| the toolchain findings | `docs/TOOLCHAIN.md` | measured again here before they were kept |

## Left behind on purpose

- 931 "byte stub" files. They reproduce bytes with `__asm` and `_emit`. That is not source, so it has no place in a matching
  decompilation, even when the bytes are identical.
- The generated call-thunk documents, the per-function hash inventories and the verifier scripts that drive them.
- The target's own state files and counts. They counted the byte stubs as matches (1,162 "matched" units, of which only 231 were
  compiled from source; those cover 227 addresses, and only 116 of the addresses are a function start). Do not quote them.
- Any file naming a private host, a private folder or a person.

## What the earlier results do and do not show

The earlier work compiled with Borland C++ 5.5.1 and compared function hashes through a probe DLL. This repository compares with
`kit/tools/try_func.py`, which is stricter about what counts, and the compiler is probably Borland C++ 4.5. So none of the earlier
results counts as a match here. `STATUS.md` has the current count, which starts at zero.

## Adding to `src/` later

A function goes into `src/` when `try_func.py` prints `SAME-SHAPE` for it, with its address above it:
`// 0x00401234 MATCH`. `tools/derive_link_order.py` then rebuilds `link.order` from those headers.

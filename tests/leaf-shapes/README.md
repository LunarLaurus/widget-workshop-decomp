# Leaf shapes

24 small C++ files from the earlier work on this target. Each holds one or many very short functions: constant returns, field
getters, stores to a global. They are **shapes**, not recovered source. A name such as `ww_int_one` or `d3` is a label made
for this corpus. Nothing here says which function of the program it stands for, and a body of 5 to 8 bytes occurs at many
places in the exe (the 5-byte `push ebp; mov ebp,esp; pop ebp; ret` body is at 61 of them).

They are kept to tell compiler releases apart: a shape that one release emits and another does not is evidence for or
against that release.

The files are copied as they were, except that the dash character in six comments is now a hyphen. Their comments name Borland C++ 5.5.1 and `-O1`; that was the compiler the earlier work had,
and it is not the one the exe was probably built with (see [docs/TOOLCHAIN.md](../../docs/TOOLCHAIN.md)). Each one is wrapped
in `extern "C"` and `__declspec(dllexport)` so a probe DLL could export it by name. Strip both before you compile.

## Result with Borland C++ 4.5 (2026-12-22)

Method: each file with `extern "C"` and `__declspec(dllexport)` removed, compiled with `BCC32.EXE` 4.5 as `bcc32 -c -3`, each
function's bytes read from the object with `kit/tools/borland_omf.py`, then compared with the exe at each address the earlier
records give for that file. Functions that need a fixup were skipped.

| | result |
|---|---|
| files compiled | 11 of 16 that have address records |
| addresses reproduced byte for byte | 52 of 227 |
| of those, at a Ghidra function start | 51 of 59 (the others are inside a larger function) |
| same figures with `-3 -O1` and `-3 -O2` | 52 of 227, and 51 and 50 of 59 |

A shape that matches an address says the compiler can emit those bytes. It does not say the program's source looked like it.

Why 5 files do not compile with 4.5, which is information about the original too:

- `borland_idioms.cpp`, `mining_widget_low_ordinary_leaves.cpp`: use `bool`. Release 4.5 has no `bool` keyword.
- `wave7_`, `wave8_` and `wave9_borland_accessors.cpp`: declare an array of length 0 (`Array must have at least one element`).
  Dropping the padding member fixes that; it was not done here.

Hash of the compiler used: not recorded yet. The 4.5 CD is on archive.org as `borland-c-v-4.5-dos-windows-and-win-32-cd-bcwin`
(ISO SHA-1 `cb2557e96ea95502c666cfbba2a7993feffcf1d2`).

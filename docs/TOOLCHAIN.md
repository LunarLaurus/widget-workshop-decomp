# Toolchain: what is known

The first rows come from LunarLaurus's contribution to the matching kit, `kit/TOOLCHAIN_IDENTIFICATION.md` section 8. Rows
marked 2026-12-22 were measured in this repository.

| fact | evidence | state |
|---|---|---|
| Borland C++ family | `**BCCxh1` marker, `Borland32` module name, no Rich header | measured |
| linked with TLINK32 | sections named `CODE` and `DATA`, writable `.idata`; `kit/tools/identify.py orig/WIDGET.EXE`: linker version 2.25, TLINK32 fits 2 of 3 signs, ILINK32 fits 0 of 3 | measured 2026-12-22 |
| run-time library banner | `Borland C++ - Copyright 1994 Borland Intl.` at file offset 0x75800. The same string is in `C0W32.OBJ` of Borland C++ 4.5 (archive.org item `borland-c-v-4.5-dos-windows-and-win-32-cd-bcwin`, ISO SHA-1 `cb2557e96ea95502c666cfbba2a7993feffcf1d2`). The kit's table has no entry for 1994 | measured 2026-12-22 |
| compiler release | Borland C++ 4.5 is the best fit so far. For `char f(S* p) { return p->flag; }` at 0x0043c8a4 (11 bytes) and `int f() { return 0; }` at 0x00483568 (3 bytes, no frame) `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for 4.5 with plain `-3`, with no other switch. The earlier work, using bcc32 5.5.1, needed `-O1` for the second shape. Two bodies cannot tell releases apart, and the other 4.x releases (4.0, 4.51) were not tried; the compiler tool used reports itself as 4.52 (next row) | likely, **not proven** |
| compiler banner of the tool used | The `BCC32.EXE` unpacked from the archive.org item above prints `Borland C++ 4.52 for Win32 Copyright (c) 1993, 1994 Borland International` when run without arguments. Every match recorded here was measured with this exact binary, so the release the matches fit is 4.52 as this CD carries it; the item and the notes above call it 4.5. 4.0 and 4.51 were not tried | measured 2026-12-22 |
| `bool` | Borland C++ 4.5 does not compile the keyword `bool`. If this is 4.5, the original source did not use it | measured 2026-12-22 |
| source file names | no `.c`, `.cpp` or `.h` strings in the exe; `File:%s, Line:%li` at 0x7592c is the run-time library's own assert format. The Mac build is not in the archive | measured: none recoverable from strings |
| run-time library | `kit/tools/find_in_exe.py orig/WIDGET.EXE` with the Borland C++ 4.5 files: the start-up object `C0W32.OBJ` function `__acrtused` (110 bytes) stands in the exe exactly once, at 0x410000, the entry point; 147 of the 673 code modules of `CW32.LIB` stand in the exe, covering 0x47bb50 to 0x484793 (the multi-thread `CW32MT.LIB`: 100 of 682). 301 function starts after that range (0x484799 to 0x485081) all begin `FF 25`, import thunks. The 4.5 library fits; this was not tried against any other release, so it does not yet separate 4.5 from 4.51 or 4.52 | measured 2026-12-22 |

## What this changes when you use the kit

The kit was made for an optimised program linked with ILINK32. This target is neither.

- **Always pass `--flags "-3"` to `try_func.py`.** Its default is the optimised set of another project.
- **`calibrate.py` does not try plain `-3` in its built-in list.** Use `--base "-3"`.
- **Functions have no padding between them.** Starts are not at multiples of 4.
- **`BORLAND_CODEGEN_QUIRKS.md`, `REGISTERS.md` and `WHAT_SHOWS.md` were measured with `-O2` on 5.02.** Treat an entry as an idea
  until it is confirmed on this target.
- **`try_func.py` fails when the source file and `--out` are on different drives** (Windows): it calls `os.path.relpath` across
  mounts and stops with `ValueError: path is on mount 'D:', start on mount 'G:'`. Keep both on one drive. Observed twice on
  2026-12-22; not reported upstream yet.
- **No single switch set reproduces every function, but one comes close.** Each of the first 130 matches was compiled with six
  sets (2026-12-22, Borland C++ 4.5, `try_func.py`). Passing: `-3` 102, `-3 -r-` 122, `-3 -O1` 109, `-3 -O1 -r-` 129,
  `-3 -O2` 86, `-3 -O2 -r-` 91. 78 functions pass under all six (tiny leaves that make no register or frame choice); 52 are
  informative. `-r-` (no register variables) matters for 20 functions. `-O1` (no frame) is needed by 8 tiny call stubs: 0x44081d,
  0x440823, 0x440837, 0x4725fb, 0x4783dc, 0x479b2d, 0x47b25c and 0x47b4fc. One function, 0x464ad4 (26 bytes), needs a frame and
  passes only without `-O1`. Together this suggests modules built with different optimisation, not one global set. Larger
  functions are needed to separate the sets properly.
- **`relink.py` drives ILINK32.** It cannot prove a whole-file match for a TLINK32 target. Until there is a TLINK32 link step the
  proof available is the strict compare of each function plus a check of every address it refers to.

## Running the gate with the cloud kit

The maintainer supplies the cloud kit `cloud-ww-bcc452-r`, which is not the `kit/` submodule. It holds `WIDGET.EXE`,
`reddington-x86gate` (Reddington's gate for Linux x64) and `bcc452-r`, Anachron-R's recompilation of the same
`BCC32.EXE` that prints `Borland C++ 4.52 for Win32`. It runs natively on Linux x64, with the 4.5 CD's `INCLUDE` and `LIB`
beside it. Unpack it outside the repository, at `$KIT`, and copy the exe into `orig/`. Run the gate from the repository
root, on a writable tree. `--strict-paths` wants the pinned lists outside the tree, so copy them out first:

```sh
L=$(mktemp -d)
cp .reddington/functions.toml .reddington/symbols.toml "$L/"
"$KIT/reddington-x86gate" regress --target orig/WIDGET.EXE \
  --functions "$L/functions.toml" --functions-sha256 "$(sha256sum "$L/functions.toml" | cut -d' ' -f1)" \
  --symbols "$L/symbols.toml" --symbols-sha256 "$(sha256sum "$L/symbols.toml" | cut -d' ' -f1)" --symbols-from-names \
  --compiler borland-4.52 --compiler-dir "$KIT/bcc452-r" --compiler-program "$KIT/bcc452-r/BIN/bcc452-r" \
  --runner native --strict-paths --max-masked 0 --include-dir include
```

For one function, put `--function ww_XXXXXXXX` in place of `regress`. `--include-dir include` is needed: without it each
source that includes a class header fails to compile. The kit's `README.md` gives the setup and the measured result.

## Next measurements

1. Larger functions. Ten or more byte-equal functions with one switch set, of a size where 4.0, 4.5, 4.51 and 4.52 would differ (the tool used reports 4.52).
2. The same library scan with the other 4.x releases (4.0, 4.51), if a copy can be found. Only a different release's
   library can show whether 4.5 is the one; the count of modules found is the figure to compare.
3. TLINK32 from the 4.5 CD against the exe: a link, not only a compare.
4. SHA-256 of every compiler, linker and library file used.
5. The Borland C++ 4.5 compiler in this repository's workflow runs as `BCC32.EXE`, a Win32 program. `kit/tools/try_func.py` takes
   it through `--bcc` and the include and library folders through `--flags "-3 -I<dir> -L<dir>"`. The `BCC32.CFG` on the CD points at
   `D:\BC45`, so pass the folders explicitly.

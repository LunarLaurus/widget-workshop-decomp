# Toolchain: what is known

The first rows come from LunarLaurus's contribution to the matching kit, `kit/TOOLCHAIN_IDENTIFICATION.md` section 8. Rows
marked 2026-12-22 were measured in this repository.

| fact | evidence | state |
|---|---|---|
| Borland C++ family | `**BCCxh1` marker, `Borland32` module name, no Rich header | measured |
| linked with TLINK32 | sections named `CODE` and `DATA`, writable `.idata`; `kit/tools/identify.py orig/WIDGET.EXE`: linker version 2.25, TLINK32 fits 2 of 3 signs, ILINK32 fits 0 of 3 | measured 2026-12-22 |
| run-time library banner | `Borland C++ - Copyright 1994 Borland Intl.` at file offset 0x75800. The same string is in `C0W32.OBJ` of Borland C++ 4.5 (archive.org item `borland-c-v-4.5-dos-windows-and-win-32-cd-bcwin`, ISO SHA-1 `cb2557e96ea95502c666cfbba2a7993feffcf1d2`). The kit's table has no entry for 1994 | measured 2026-12-22 |
| compiler release | Borland C++ 4.5 is the best fit so far. For `char f(S* p) { return p->flag; }` at 0x0043c8a4 (11 bytes) and `int f() { return 0; }` at 0x00483568 (3 bytes, no frame) `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for 4.5 with plain `-3`, with no other switch. The earlier work, using bcc32 5.5.1, needed `-O1` for the second shape. Two bodies cannot tell releases apart, and the other 4.x releases (4.0, 4.51, 4.52) were not tried | likely, **not proven** |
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
- **A switch set differs by function.** In the first 130 matches, 102 functions build with `-3`, 20 need `-3 -r-` (no register
  variables) and 8 need `-3 -O1` (no frame). Whether one project-wide set explains all of them is not yet known.
- **`relink.py` drives ILINK32.** It cannot prove a whole-file match for a TLINK32 target. Until there is a TLINK32 link step the
  proof available is the strict compare of each function plus a check of every address it refers to.

## Next measurements

1. Larger functions. Ten or more byte-equal functions with one switch set, of a size where 4.0, 4.5, 4.51 and 4.52 would differ.
2. The same library scan with the other 4.x releases (4.0, 4.51, 4.52), if a copy can be found. Only a different release's
   library can show whether 4.5 is the one; the count of modules found is the figure to compare.
3. TLINK32 from the 4.5 CD against the exe: a link, not only a compare.
4. SHA-256 of every compiler, linker and library file used.
5. The Borland C++ 4.5 compiler in this repository's workflow runs as `BCC32.EXE`, a Win32 program. `kit/tools/try_func.py` takes
   it through `--bcc` and the include and library folders through `--flags "-3 -I<dir> -L<dir>"`. The `BCC32.CFG` on the CD points at
   `D:\BC45`, so pass the folders explicitly.

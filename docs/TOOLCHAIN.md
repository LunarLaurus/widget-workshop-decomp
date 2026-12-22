# Toolchain: compiler, switches, setup

**Short answer: Borland C++ 4.5, `BCC32.EXE`, switches `-3 -r- -O1 -Ov` for the game** (MFC: `-3 -r- -k- -O -Ov`). Start with
`python -I tools/bcc.py --selftest`. All other tools use `tools/bcc.py`, which knows these switches. Do not try other sets first.

All measured 2026-12-22 unless a line says *guess*.

## Release: 4.5

| evidence | 4.0 | 4.5 | 4.52 |
|---|---|---|---|
| modules of `CW32.LIB` that stand in the exe | 39 | 147 | 147 |
| `C0W32.OBJ` stands at the entry point 0x410000 | no | yes | yes, the same file |
| names of the 8 imported DLLs, letter by letter as in `IMPORT32.LIB` (the exe has `USER32.DLL`, all in capitals) | 0 of 8 | **8 of 8** | 1 of 8 (`USER32.dll`) |
| `CreateDIBSection`, which the exe imports, is in `IMPORT32.LIB` | no | yes | yes |
| nine test functions, 542 bytes (`notes/toolchain/check_switches.py`) | 1 of 9 | 9 of 9 | 9 of 9 |

- **The import table is what separates 4.5 from 4.52.** The compilers do not: 516 source files of the 4.5 CD (OWL, class library,
  run-time library, examples) compiled with both `BCC32.EXE` give the same code and data in every file, 1,718,312 bytes compared
  (switches `-3 -O1 -r-`). The linkers are the same file. So a match found with one can be
  expected with the other (not proven for every possible source).
- The two `CW32.LIB` differ in one module (`fsbskoff.cpp`), and 4.52 has one more (`fdiv32.ASM`). None of them is in the exe.
- **One module of the exe is in neither library.** `_vector_delete_` (`vdel.cpp`, 0x4829c0, 193 bytes) differs from both in 6 bytes at
  0x482a2c: two registers are loaded the other way round. The libraries of 5.0x and 5.5 hold this corrected form. The module stands at
  its normal place in library order. So the game was linked with a corrected 4.5 library: a patch or 4.51 (*guess*; neither is
  at hand). `tools/relink.py --lib` corrects those bytes in its own copy.
- Not settled: whether it was 4.51. It makes no difference for the work, unless a function ever fails for no other reason.
- `BCC32A.EXE`, the second compiler of 4.5 and 4.52 ("Pentium scheduler"), does not fit: at most 1 of 6 test
  functions is equal, with four switch sets tried (`-Ov` was not among them). It is not `BCC32.EXE` with other switches. Do not use it.

- **What the 815 functions in `src/ww_*.cpp` were first matched with:** the `BCC32.EXE` that prints `Borland C++ 4.52 for Win32`. The one of 4.5
  prints `Borland C++ 4.5 for Win32`. 814 of them come out the same with 4.5 (`tools/check.py --all`; 0x43aef3 is short with both).

## Switches

One set for each range. `python -I tools/bcc.py --flags-for ADDR` prints it.

| range | what | switches | proof |
|---|---|---|---|
| 0x410074-0x45d354 | the game | `-3 -r- -O1 -Ov` | 502 of the 507 functions in `src/ww_*.cpp` as they are written, and all in `src/gadgets/` |
| 0x45d354-0x47bb50 | MFC | `-3 -r- -k- -O -Ov` | 995 functions, and 305 of the 308 in `src/ww_*.cpp`. With the game's set 9 of them differ ([MFC.md](MFC.md)) |
| 0x47bb50-0x484793 | run-time library | already compiled | taken from `CW32.LIB` |

The other 5 of the 507 are equal with this set after a small change of the text. The change was tried; the files in `src/` are as their author wrote them.

| function | change |
|---|---|
| 0x414d0d, 0x414d47, 0x41783b | they have a frame, so they have a parameter that is not used (or are members): `void fn_0041783b(int)` |
| 0x44ebe5 | `return p->v ? 1 : 0;` |
| 0x43aef3 | `if (...) return ...; else return 0; return 0;`: the exe has the last `return 0` twice. As it is written now it is 4 bytes short |

`-3 -r-` alone gives 493 of the 507. The MFC functions 0x464ad4, 0x464aee and 0x475790 in `src/ww_*.cpp` need another spelling too; nobody has to write those.

The game's finished functions also come out equal with the MFC set, so the bytes do not say which of the two the game had. Use the first.

`.venv/bin/python -I notes/toolchain/check_switches.py` repeats this. Nine functions, 4.5 and 4.52 alike:

| switches | equal | first thing that goes wrong |
|---|---|---|
| **`-3 -r- -O1 -Ov`** | 9 of 9 | |
| `-3 -r- -O2 -Os`, `-r- -k- -O -Ov`, `-4 -r- -O1 -Ov` | 9 of 9 | the same bytes; nobody can tell them apart here |
| `-3 -r- -O1` | 8 of 9 | loops over an array have no second counter (0x46bc97) |
| `-3 -r- -k- -Od` | 7 of 9 | also: locals of a function without parameters are not at `[esp]` (0x46c933) |
| `-3 -r- -O2` | 5 of 9 | arguments are loaded into a register before `push` |
| `-3 -r-` | 5 of 9 | also a frame where the exe has none |
| `-3 -O1 -Ov` | 4 of 9 | variables in `ebx`, `esi`, `edi` |
| `-3` | 3 of 9 | all of these |
| the set with `-x-` or `-xd-` | 8 of 9 | no exception frame in `delete p` (0x464b40) |
| the set with `-xf` | 8 of 9 | another exception prologue |

What each one means when you read the exe:

- `-r-`: a variable never lives in a register. It is always at `[ebp-N]`. `ebx`, `esi`, `edi` only hold values in the middle of one
  expression, or serve a structure copy. Only 64 of 1,640 functions of the game save one of them, and 23 of 996 in MFC.
- `-O1`: **a function without parameters has no frame, a function with parameters has one. `this` is a parameter.** So a frame in a
  function that seems to have no parameters means: it is a member function, or a parameter is not used.
- `-Ov`: `for (i...) a[i]` gets a second counter that steps by the size of an element. Write the plain index.
- Exceptions, destructor clean-up and RTTI are on. That is the default. Write no `-x` or `-RT`.
- `-3`: not proven. `-4` gives the same bytes in every function tried.
- Inline functions are expanded. That is the default without `-v`.
- `-d` (merge equal strings) was not used: the same string stands twice inside one group of functions at 12 places, for example 0x4178ad and
  0x4178e2 (`Helvetica`).
- `char` is signed: 110 `movsx` against 122 `movzx` from a byte. A `movzx` means `unsigned char` in the source.

### Structure alignment: 1 byte. No padding, ever

This is the default of the compiler. Use no `-a` switch and no `#pragma pack`. A field follows the one before it directly.

- 105 of the 178 class sizes in the game's type records are not a multiple of 4: `cAndGate` 407, `cAdder` 409, `cFile` 775. With `-a4`
  a class with an `int` or a virtual function is always a multiple of 4.
- The game reads 4-byte fields at offsets such as 0x3d, 0x142 and 0x197.
- MFC too: `CPrintDialog` is 138 bytes. A class of the same shape gives 138 with the default and 140 with `-a4`. This is one class. The other
  MFC classes have only 4-byte fields and say nothing.
- **A wrong size of a class is therefore a missing or wrong field, not padding.** `tables/classes.csv` has the sizes.

## Files

SHA-256. `BCC32.EXE` is checked by `--selftest`.

| file | release | bytes | SHA-256 |
|---|---|---|---|
| BIN/BCC32.EXE | 4.0 | 999,424 | `15342e1a2579244d839e0ed7a93f747ac3ea8721b779d105497fcae020dcadc5` |
| | **4.5** | 675,840 | `9525900a0bd67b430fb5f543c8af395dc49cf6b8986a06e7a86fa3a54d8e7162` |
| | 4.52 | 675,840 | `4363ef014e69e724116b8445d86682983d787aeb038fd2d646466633ef805f62` |
| BIN/TLINK32.EXE | 4.0 | 290,816 | `476fdc04c03e9610763f6d06a8bd59904ead98fe7018b3a84d6aa6e066bfe522` |
| | **4.5**, 4.52 | 180,224 | `c025cec42585036fa32db9aab58f6989707fc93b5ca8a4d97e8d07393d37606b` |
| LIB/CW32.LIB | 4.0 | 529,408 | `0cd9821a0df4049927d3ffd3778c661b0e0a691c2caf1f13eb1f63f8c8775313` |
| | **4.5** | 449,536 | `bb066fd62b8459323c912f32857c7c35590473981072c08191da78349dbf82b0` |
| | 4.52 | 450,560 | `b9cdcc7d51c63335099c11dc82be04f22b24809961435e60f0151ac6a33791ff` |
| LIB/C0W32.OBJ | 4.0 | 1,063 | `3906d399a577e636ba0eb22a627b1b43e43e91da1d79fc5f14c72e3b91125c6d` |
| | **4.5**, 4.52 | 1,175 | `63d3e15c4c90314d2cc601ed112997224bf047e7e926f4fdc510a5c786f74317` |
| LIB/IMPORT32.LIB | 4.0 | 263,680 | `06ee46d8e006fcf68a3c4715ec670eaf106a0fd00307e58d6b6920be617daba1` |
| | **4.5** | 275,456 | `8a07761f01f57f9a552028fa7a1b46ec6813b146c28758d3743abce45b8adb0f` |
| | 4.52 | 307,712 | `92e92421b1f0f09c6a34cdbd604d3efecb93ca56df5ffbacf3c67fe4989d4466` |
| BIN/BCC32A.EXE (not used) | 4.5 | | `78572e372d68f00058da3f69eb6f43452d0be056f6b8165596dcffb98dcf35cf` |
| | 4.52 | | `5ae13d261064955c86fd884a01ad69b02755a1a7f064ac493131da2b65fdb610` |

Never commit any of them.

## Setup

You need the folders `BIN`, `INCLUDE` and `LIB` of the Borland C++ 4.5 CD, side by side in one folder. 4.52 is not needed.
Use a folder whose path has no spaces.

**Windows**
1. Put them in `C:\BC45`.
2. `python -I tools/bcc.py --selftest`

**Linux**
1. Install Wine with 32-bit support.
2. `WINEPREFIX=~/.wine-bc4 wineboot -i`
3. Put the three folders in `~/.wine-bc4/drive_c/BC45`.
4. `python3 -I tools/bcc.py --selftest`

The first line must begin with `OK the compiler works`. If it begins with `SETUP`, the lines below it say what to do.

Another place: copy `local.json.example` to `local.json` and change the paths. In JSON a backslash is written twice. Or set `WW_BC45` (the
folder) and `WW_WINEPREFIX`.

- `BCC32.CFG` is not read, neither yours nor the CD's (which points at `D:\BC45`). `tools/bcc.py` passes everything itself.
- Running `BCC32.EXE` under Wine by hand: send the output to a file and take stdin from `/dev/null`. A pipe can hang.
- BCC32 takes at most 80 characters in `-o`. With one more it writes no object and no message. `tools/bcc.py` therefore gives it paths
  relative to the source file, and the clone may lie in a long path (tried under Wine with one of 121 and one of 200 characters).
- Results are kept in `build/obj/`. Delete that folder at any time.

## Corrections to the first version of this page

- "No single switch set reproduces every function": one does. `-Ov` had not been tried, and two functions had been written in a form that
  only fits another set.
  - 0x464ad4 has a frame because it is a member function that does not use `this`. As `void Host::f() { g->v28(1); }` it is equal.
  - 0x44ebe5 is `return p->v ? 1 : 0;`, not a variable that is counted down.
- "`-O1` is needed by 8 tiny call stubs": they are ordinary functions without parameters. `-O1` holds everywhere.
- "Always pass `--flags "-3"` to `try_func.py`": use `tools/check.py`, or pass `--flags "-3 -r- -O1 -Ov"`. Files in `src/` that say `flags=-3` are still
  true for what was compared, but the set above also gives them.
- "4.5 against 4.52 is open": see "Release".
- "The keyword `bool` does not compile": still true for 4.5. Use `BOOL` (an `int`) or `char`, as the bytes say.
- `kit/BORLAND_CODEGEN_QUIRKS.md` was measured with `-O2` and register variables on 5.02. Most entries about registers do not apply here.

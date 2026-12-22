# MFC in the exe: identified, matched out of tree

**0x45d354-0x47bb50 is not the game's own code.** It is Microsoft's MFC **3.0** (`_MFC_VER` 0x0300, Visual C++ 2.0, 1994), linked in
statically and compiled with Borland C++ 4.5. With an own copy of the MFC source, 995 of its 996 functions (119,177 of 119,182 bytes) come out byte for byte.
That source is Microsoft's and stays outside this repository, so the match can only be repeated by somebody who has a copy: contributor-claimed until then.
One empty function of 5 bytes is open. All measured 2026-12-22 unless a line says *guess*.

| what | figure |
|---|---|
| functions that match (bytes, calls and data) | 995, 119,177 bytes with the filling behind them (99 bytes behind 94 functions), 119,078 without |
| open | 1: 0x4709a5, 5 bytes, empty, called by nobody. Our objects do not contain it. It stands at the end of `viewprnt.cpp` |
| rest of the range, 124,924 bytes in all | Borland's type records, and filling between functions |
| source files of MFC in the exe | 55, in alphabetical order, then `olelock.cpp` |
| functions in the range that belong to the game | none |

- `tables/mfc_functions.csv`: address, size, name, file, state. `tables/mfc_symbols.csv`: vtables, message maps, class records and variables.
- "static init of x.cpp" and "static exit of x.cpp" are our words for code that the compiler makes for global objects.

## What this means for `src/` and the open list

| | functions | bytes |
|---|---|---|
| files `src/ww_*.cpp` that hold MFC | 308 of 815 | 24,439 of 70,508 |
| MFC in `.reddington/open.toml` | 104 of 365 | 33,970 |
| MFC functions that Ghidra's list does not have, so they were in no list | 584 | 60,773 |

The 308 are right and can stay. The main line of STATUS.md counts them; the own-code figure beside it does not. The 104 stand at the end of the open list, below a
comment, and `tools/next.py` never gives them. To ask about one address: `.venv/bin/python -I tools/build_map.py --show 0x00479f20` prints `kind=mfc`
and the name.

## Repeat it with your own copy

**You need this only to repeat the proof or to link the MFC objects. Matching the game needs none of it.**

1. You need your own Visual C++ 2.0 CD. Our image of it has 458,940,416 bytes,
   SHA-256 `a4f7a2b142b285eb874eb357b8642723694b72544555cbe718bb40b2f75ff3f3`.
2. Copy its folder `MSVC20\MFC` (with `SRC` and `INCLUDE`) to a place **outside this repository**.
3. Run the first command. Give your own path.

Microsoft's source never goes into this repository, not even in part.

```sh
python -I tools/mfc_scan.py D:/MSVC20/MFC --check              # compile and compare with the tables, under a minute
python -I tools/mfc_scan.py D:/MSVC20/MFC --explain 0x475790   # one function
```

Expected first line: `OK MFC 0300, 106 files compiled, 0 failed: match 995 functions 119177 bytes, shape 0 ..., near 0 ..., open 1 functions 5 bytes`.
The objects are in `build/mfc/obj`, one per source file.
SHA-256 of our `SRC/WINCORE.CPP`: `352395c9...`, of `INCLUDE/AFXWIN.H`: `654d3253...`.

## Why version 3.0

| source, same switches and changes | match | near |
|---|---|---|
| 3.0 (Visual C++ 2.0) | **995** | 0 |
| 3.1 (Visual C++ 2.1) | 781 | 85, and 12 "shape" |
| 3.2 (Visual C++ 2.2) | its headers do not compile here with the changes for 3.0; not measured | |

In an early run with 3.0 and 3.1 side by side no function was found with 3.1 only. 2.5x was not tried: it has no `AFX_THREAD_STATE`.

## Switches

`-3 -r- -k- -O -Ov`, defines `_MSC_VER=900 _AFX_PORTABLE _AFX_NO_DB_SUPPORT NDEBUG _X86_`. What goes wrong without each one:

| changed | functions that no longer match | sign |
|---|---|---|
| `-O1 -Ov` in place of `-k- -O -Ov` | 9, 4,460 bytes, for example 0x475995, 0x464216, 0x4668fb | `-O1` switches `-Oc` on: `neg [x]` becomes load, `neg`, store |
| no `-Ov` | 3: 0x45d8fa, 0x46bc97, 0x47a89e | loops over arrays without a second pointer |
| no `-O` | 18 | functions without parameters use `[ebp-N]`, the exe has `[esp+N]` |
| no `-k-` (with `-O -Ov`) | 61 | a frame in functions that need none |
| `-r` | nearly all | variables in registers |
| `-a4` | about 50 | `CPrintDialog` is 140 bytes, the exe has 138: use the default alignment |
| no `_MSC_VER=900` | 34 | MFC then uses its old exceptions |
| no `_AFX_PORTABLE` | `wincore.cpp` and `dcprev.cpp` do not compile | inline assembly, `__int64` |
| with `_MT` | about 9 | the exe has the short bodies of `AfxBeginThread`; it is a program for one thread |
| `_AFX_NO_OLE_SUPPORT` | more than half | every class from `CCmdTarget` on gets another size |

`-O1 -Ov -O-c` gives the same bytes as `-k- -O -Ov` here. `-3`, `-4`, `-5` make no difference.

**For the game's own code:** the same set gives the bytes of 99 of the first 100 small functions in `src/ww_*.cpp` below 0x45d300 without a change to
their source. They are too small to tell `-O1` from `-O`. *Guess:* the game was built with the switches of its MFC. When a larger function
of the game differs only by a missing or extra load of the same value, try `-3 -r- -k- -O -Ov` before you change the source.

Compiler 4.52 with the headers of 4.5 gives all 995 too. With its own headers 6 functions differ (0x4701d6, 0x4713d7, 0x4719bc, 0x474606,
0x47466c, 0x478560: scroll information and printing). So the **headers** are those of 4.5.

## Changes

The tool changes its own copy of the source in `build/mfc`. Headers of Microsoft's C library that Borland does not have (`tchar.h`, `eh.h`) are
replaced by short ones of our own. The CDs of 4.5 and 4.52 say nothing about building MFC (searched: README, DOC, EXAMPLES, INCLUDE, PIPELINE).

| change | why | in the exe? |
|---|---|---|
| `#pragma pack` taken out | syntax Borland does not know | default alignment fits |
| a stray letter before the first comment of two files | Microsoft's compiler never reads it | no effect |
| `static` taken off functions | gives them a name in the object | no effect on code |
| `set_terminate` taken out of `appdata.cpp`, `thrdcore.cpp` | the exe does not call it (0x45dfcc, 0x46c7d8) | **edited in 1995** |
| `AfxFindMessageEntry` with register variables | the exe has them here only. It stands behind all of `wincore.cpp` (0x475790): *guess*, it was moved to a file of its own | **edited in 1995** |
| `RegisterShellFileTypes` (0x45fb91): deletes two registry keys first, and puts the file name in quotes | so in the exe | **edited in 1995**, by Borland or Maxis: unknown |

## How sure is it

- A function counts as "match" when all bytes are equal except addresses, **and** every address it uses agrees with all other functions:
  4,400 references to 1,106 symbols, none with two addresses.
- Independent check: 352 of the functions stand in vtables, and the exe's own type records name the class. All 352 names fit.
- Counter-check outside the range: of all MFC functions with 16 or more fixed bytes only destructors, small constructors and similar code that the compiler
  writes by itself also stand in the game (54 to 82 bytes, for example 0x42984d). Those are the game's own classes, not MFC.
- Functions with equal bytes (`OnHScroll`, `OnVScroll`, empty ones) are told apart by the vtable, by who calls them, or by the order in the source file.

## Files of MFC in the exe

Name, address of the first function (hexadecimal), number of functions. The linker took only files that something needs:

```text
afxabort 45d354 1; afxstate 45d360 6; afxver 45d72c 1; app3d 45d734 1; appcore 45d8f0 18; appdata 45dfcc 3;
appdlg 45e004 8; appgray 45e7c8 1; apphelp 45e808 4; appinit 45e9e4 3; appprnt 45ed68 4; appterm 45f294 1;
appui 45f384 18; appui2 45fb34 3; appui3 45fd84 10; arccore 46038c 14; arcex 460f7c 4; arcobj 4610d8 3;
array_p 4615ec 10; array_w 461ad0 13; auxdata 462104 7; barcore 462694 46; bardlg 464544 7; cmdtarg 4647b4 23;
dcprev 465038 37; dlgcomm 4664a8 4; dlgcore 466688 26; dlgfile 466e58 9; dlgprnt 4671d4 14; doccore 4676f0 36;
docsingl 468930 10; doctempl 468e4c 17; except 4695bc 18; filecore 469a08 25; filelist 46a364 8; filex 46ab5c 8;
list_p 46b388 18; map_pp 46b8e4 13; objcore 46bdb8 9; plex 46bf24 2; strcore 46bfa0 32; thrdcore 46c7d8 26;
viewcore 46d310 37; viewprev 46da9c 43; viewprnt 470020 10; viewscrl 470c20 28; wincore 472140 109; winfrm 4757c8 82;
wingdi 47839c 111; wingdix 47a6d8 16; winhand 47b25c 6; winmenu 47b4fc 16; winstr 47b794 3; winutil 47b8a0 7;
olelock 47bab8 6;
```

## Next

- For a relink these 55 objects can be linked in place of raw bytes. Not tried here. The order above is the link order.
- For the game's classes that are derived from MFC (`CDialog`, `CWnd`, `CDC` ...): names and slots of the base classes are in the tables. The sizes
  are in `tables/classes.csv`.

# The whole-file proof: tools/relink.py

One command links the whole program again with Borland's own linker and compares every byte with the original.

```sh
python -I tools/relink.py                 # all of src/. First line: IDENTICAL or DIFF
python -I tools/relink.py src/FILE.cpp    # only this file, everything else from the original exe
python -I tools/relink.py --lib           # the run-time library too comes from Borland's files
python -I tools/relink.py --only-src      # no link, only the checks before it. First line: SOURCE-OK or DIFF
python -I tools/relink.py --selftest      # one right and three wrong files: does the tool see it?
```

It needs `orig/WIDGET.EXE`, the kit submodule and Borland C++ 4.5 (see `tools/bcc.py --selftest`). Only the Python standard library.
A link takes a few seconds. Compiling is slower the first time and cached after that.

## What to do with the answer
| first line | meaning | do |
|---|---|---|
| `IDENTICAL` | every MATCH function is right, its calls and data addresses too | nothing |
| `DIFF 0x... it uses A, the original uses 0xB there` | the code is right, but a call or a variable is the wrong one | use the function or variable at 0xB |
| `DIFF src/X.cpp does not give the bytes at 0x...` | the MATCH line is not true with these switches | compare that function alone, or write OPEN |
| `DIFF src/X.cpp: the code it uses at 0x... differs ... That is a type record: the class is "A" in the exe and "B" in this file` | the function is right. The compiler also writes a record with the name of the class, and the exe has another name there | name the class A |
| `DIFF src/X.cpp line N: ...` | the text breaks a rule of AGENTS.md (assembly, fixed address, ...) | write plain C++ |
| `SETUP ...` | nothing was compared | do what the line says |

The lines below the first one matter too:
- `without the files that were left out the exe is IDENTICAL`: everything else is proved. All of `src/` gives this today, with 92 files left out, all of them by the name of a class ([TOOLS.md](TOOLS.md), "check.py").
- `LEFT OUT` names each file that failed before the link. The rest was still linked and compared.
- `NOT PROVEN` counts names that have no known address. The address was then read from the exe. So this use of the name can never be
  wrong, and it proves nothing. `build/open_names.txt` lists them. When you know from other evidence where a name stands, copy its
  line to `config/link_names.txt`. From then on the linker checks it.
- `ONE NAME, TWO ADDRESSES`: two files use one name for two different things. One of them is wrong, or it is a guessed struct.
- `in two files`: only one copy was linked. The other one had its bytes compared, but its calls were not checked. Delete one.

## How a source file takes part
Above each finished function: `// 0x00417915 MATCH flags=-3`. `size=N` is optional; it is needed when something that you do not claim
follows the function without a name of its own. Functions marked with any other word stay out. A file can hold both.

An address comes from the name:
1. a name that contains it: `fn_0041783b`, `g_00491488`, and any other short prefix;
2. a real name: the address in the MATCH line above that function, in any file;
3. a Windows function: its own name (`GetTickCount`);
4. a run-time library function (`memcpy`, `operator new`): `config/library_names.txt`;
5. `config/link_names.txt`, one `0xADDRESS name` on a line, with the name as the object file has it (`@cGadget@Redraw$qv`).

Strings, tables, vtables and type records of a file are linked from the compiled object as well, after their bytes are compared.

## How it works
1. Each file is compiled with its own switches. The bytes of every MATCH function are compared with the exe, addresses left out.
2. The exe is cut into pieces: the ranges that the sources fill, and the original bytes between them. The exe has a complete
   relocation table, so every absolute address in an original piece becomes a request to the linker again.
   Relative calls inside original pieces stay as they are, because no piece moves.
3. Every piece becomes an object file in Borland's format, one after the other, without gaps. In a source piece the linker gets the
   NAME that the source uses, and the name has the address that it stands for.
4. TLINK32 1.50 links them with IMPORT32.LIB. The headers, the import and export tables, the jumps to Windows functions,
   the relocation table and the resource section are all made by the linker, not copied.
5. The time stamps are set (next section) and the two files are compared, all 688,128 bytes.

What it does not prove: that a file on its own is a complete original source file. Code and data of a source are put at their
addresses by the tool; the order of functions in a file and the order of the files are not tested. The order of variables without a start
value is not tested either, by no tool: the address of a file's own variable is read from the exe, and such memory has no content to
compare. Two of them that are exchanged still give `IDENTICAL`.

## Bytes set after the link: 844
No link can give these. The tool writes fixed values, listed here; it does not copy them from the original at run time.

| file offset | bytes | what | value |
|---|---|---|---|
| 0x108 | 4 | time of the link. TLINK32 1.50 writes a DOS date and time | 0x64121F33 = 1995-09-19 12:32:36 |
| 0x148 | 4 | version of Windows it asks for | 4.0 |
| 0x90E04 and every other resource folder | 209 x 4 | time of the link, in seconds since 1970 | 0x305EC66A, the same day |

- Read the link time as DOS time. Tools that expect seconds show 2023, which is wrong.
- Windows version: TLINK32 1.50 writes 3.10. No switch or .DEF line that we tried changes it (`-V4.0`, `SUBSYSTEM`, `VERSION`,
  `EXETYPE`), and the three DLLs of the game still have 3.10. So a tool probably changed it after the link (guess).

One input is taken from the exe and not explained: the order of the imported functions within each DLL. With the names given in the
order of the original table, TLINK32 writes that table. The order in which the original objects used the names is not simply this order.

## What was measured, 2026-12-22
Compared with the original after setting the 844 bytes above:

| link | result |
|---|---|
| everything cut out, 7 objects | IDENTICAL |
| run-time library from C0W32.OBJ and CW32.LIB of 4.5 | 6 bytes differ, all in one module (below) |
| the same with the files of 4.52 | the same 6 bytes, and 21 more: IMPORT32.LIB of 4.52 names `USER32.dll`, that of 4.5 `USER32.DLL` as in the exe |
| 4.5 with that module corrected (`--lib`) | IDENTICAL |
| 155 source files, 200 functions, 8,718 bytes of code, 774 bytes of data, 444 calls and addresses | IDENTICAL, with and without `--lib` |
| all files of `src/` that `check.py` passes: 735 files, 799 functions, 57,931 bytes of code, 1,579 bytes of data, 2,772 calls and addresses | IDENTICAL |
| the same with `--lib`, without `src/ww_00419ab1.cpp` | IDENTICAL. That file uses a variable of the run-time library, and `--lib` stops there with `SETUP` |

- **The release:** the import table says the import library of 4.5, not 4.52. 4.0 was already out. 4.51 was not at hand.
- **The one module:** in `_vector_delete_` (vdel.cpp, 0x4829C0) the CD libraries of 4.5 and 4.52 load two registers the other way round at
  0x482A2C. The exe passes the object in EAX and the flag 2 in EDX. The library passes them exchanged, which looks like a fault in the
  library (guess). So the program was linked with a corrected library; we do not have it. `--lib` changes these 6 bytes in its own copy.
- `config/library_names.txt` (374 names) is the map file of the identical `--lib` link, so each address in it is proven.

## Layout of the exe
| part | from | to | who makes it |
|---|---|---|---|
| start-up code (C0W32) | 0x410000 | 0x410073 | library |
| the program and MFC | 0x410073 | 0x47BB50 | sources; the first one starts at 0x410074 |
| run-time library | 0x47BB50 | 0x484793 | library |
| jumps to Windows functions | 0x484793 | 0x485099 | linker |
| data: C0W32, program, library | 0x490000, 0x49006E, 0x4A0914 | 0x4A20B4 | |
| start-up records (`_INIT_`): program, library | 0x4A20B4, 0x4A229A | 0x4A22E2 | |
| exit records (`_EXIT_`): program, library | 0x4A22E2, 0x4A23FC | 0x4A2408 | |
| constants (`CONST`), library only | 0x4A2408 | 0x4A2450 | |
| memory without start value: program, library | 0x4A2450, 0x4A4320 | 0x4A47AC | |

## TLINK32 1.50: facts for later work
- Link line: `/Tpe /aa /c` with `import32.lib cw32.lib`. Sections of 0x10000 and file blocks of 0x200 are the defaults.
- The relocation table is in address order. So it holds no trace of the order of the objects (ILINK32 is different).
- Library modules stand in the order of the library, not in the order of use.
- Memory that no object fills is zero. No byte of the file was random in our links.
- All data segments must be in the group DGROUP, else each class gets a section of its own.
- An unknown name among the imports disturbs the order of the import table.
- Under a heavy load Wine sometimes fails with `Couldn't load dll 'RLINK32.DLL'`. The tool tries again, three times.

# The map of the exe

For everybody who wants to know what lies at an address, in a class or in an original file. After reading it you can look anything up.

`tables/` says what every byte of the code section is. It is built from `orig/WIDGET.EXE` by one command. Do not edit the tables
by hand.

```sh
.venv/bin/python -I tools/build_map.py                  # build all tables
.venv/bin/python -I tools/build_map.py --check          # build again and compare
.venv/bin/python -I tools/build_map.py --show 0x00440f2c   # what is at this address
.venv/bin/python -I tools/build_map.py --show cAndGate     # what is known about this class, file or function
```

On Windows the Python is `.venv\Scripts\python`. Use `--show` before you look at the disassembly.
If `tables/mfc_functions.csv` changes (names from the MFC work), run the first command again.

## The figures

3,359 functions, code 0x410000 to 0x485099, no unexplained byte.

| kind | functions | bytes with their constants and tables |
|---|---|---|
| game | 1,640 | 298,042 |
| mfc (0x45d354 to 0x47bb50) | 996 | 119,182 |
| rtl (Borland's run-time library, and 0x410000 to 0x410074) | 338 | 34,842 |
| import thunk | 385 | 2,310 |

So the program's own code is 298,042 of the 441,168 bytes before the run-time library. The rest is MFC, type records and fill.
These are a contributor's figures; `tools/build_map.py --check` repeats them.

All 815 functions in `src/ww_*.cpp` have the same start and the same size here.
The builder tests the sizes in the headers of `src/` on every run.
Ghidra's list has 1,731 starts. All of them are right, and 1,628 were missing: mostly functions that are only called through a
vtable
or a table, and small functions that nothing calls.

## The tables

| file | one row for | columns that need a word |
|---|---|---|
| `functions.csv` | a function | `end` is the first byte after it, with its constants and jump tables. `called_by` counts callers, not uses in vtables. `text_lengths`: how long the texts are that it uses. The texts themselves are not in the tables |
| `modules.csv` | an original source file, in link order | see below |
| `classes.csv` | a Borland type record | `bases`, `members_with_destructor`: `name@offset`. `vtables`: `address(number of slots)` |
| `vtables.csv` | a slot of a vtable | `first_defined_in`: the first class up the first bases with the same function in this slot. `part` above 0: vtable of a further base |
| `globals.csv` | a data address that code or data uses | `size_guess`: distance to the next used address, too big if a part is never used. `widest_access`: the widest direct read or write. `name`: of a vtable's class or of library data. `text_length`: characters of a text; the text itself stays in the exe |
| `code_other.csv` | code bytes that are no instructions | type records, constants, jump tables, fill. `UNEXPLAINED` would be the kind of bytes nobody can place |
| `rtl_symbols.csv` | a name of Borland's library | an input. Made once with the 4.5 library (`--make-rtl`). `reddington-x86gate libmatch` finds the same functions from the library's own objects (see below) |

### A second way to find the library's functions: `reddington-x86gate libmatch`

Reddington's `libmatch` compares every function of Borland's library with the exe, outside the bytes a fixup fills, and
writes the functions that fit one place and are at least 8 bytes long. It reads the same files as `--make-rtl`, and `--check`
compares what it finds with the project's table:

```sh
reddington-x86gate libmatch --target orig/WIDGET.EXE --table tables/functions.csv     --check tables/rtl_symbols.csv --check-kind function C0W32.OBJ CW32.LIB
```

It prints `OK` (exit 0) when every row is a `function` row of `tables/rtl_symbols.csv` at the same address with the same
name, and `DIFFERENT` with the rows that differ (exit 1) otherwise. With Borland C++ 4.5's `C0W32.OBJ` and `CW32.LIB` the output is

```
OK
211 rows found, 211 of them in the table, 439 rows only the table has
```

and 223 rows with `--callees`, all in the table too, while the table holds 650 function rows. The table has more because `--make-rtl` places whole
library objects, which also gives the functions below 8 bytes and those that fit several places. `libmatch` is the check that
the table's names do not depend on that tool alone; `build_map.py` stays, as it also builds the class, vtable and global tables.

### Where a function name comes from (`name_from`)

| value | how good |
|---|---|
| type record | certain: the record of the class holds the address of its destructor |
| vtable | the class and slot are certain. The name `cGadget::vf17` is ours: slot 17, first defined in cGadget |
| guess: stores the vtable | very likely a constructor: it writes the class's vtable through its first argument |
| _INIT_ table, _EXIT_ table | certain: the compiler's function for the static objects of a file |
| library symbol, import table | certain: the same bytes as in Borland's library, or the import's name |
| MFC source | from `tables/mfc_functions.csv` |
| address | nothing known. `fn_00440f2c` |

When two functions would have the same name (two constructors), `@address` follows.

`detail` "by its place" means: the function lies between or behind the type records of its file. The compiler puts inline
functions and
the destructors that it makes itself there. A function written in the `.cpp` file, out of line, comes before them.
Write such a function in the class body, or do not write the destructor at all.

## The original source files

The linker (TLINK32) puts the files one after the other. For each file: its functions in source order, `_STCON_` and `_STDES_`
(static
objects), then type records, inline functions and destructors made by the compiler. Then zeros up to a multiple of 4. Inside a
file
nothing is aligned. In DATA: the strings and exception tables of the file in the same order, then its vtables.

`start_from` says how sure a file boundary is:

- `fill`: zeros lie before it. Certain.
- `library`: a module of Borland's library starts here. Certain.
- `probable: vtables lie between ...`: the file before ended on a multiple of 4 by chance (one in four does). The data shows the
  step.
- `probable: a second static initialiser follows`: a file has one at most.
- `weak: other classes before and after`: only the classes speak for it.

A file that ends on a multiple of 4 and has no class can still hide in the row before it. Large rows without a class can be two
files.
Of the game's rows the start is certain for 120, probable for 10 and weak for 5.

`file` is a guess. Evidence: from cAdder (0x440e20) to cXorGate (0x45cd70) each row holds one class, and the rows are in
alphabetical order.
A programmer who names one file per class and lists the files in alphabetical order gets this picture. Two pairs stand the other
way
round, and we do not know why: cDisplay10 before cDisplay, cSticker10 before cSticker1. A row called `unit_...` has no class.
In the MFC range the order is Microsoft's.

`data` and `bss` run from the first to the last address that only this file uses. Bytes between two rows belong to one of the two.
32 of the private addresses do not fit the link order. They are variables that are defined in one file and used only in another.

## The static initialiser classes: cMenuBarInit, cPuzzleInit, cFileInit

These classes have a size of 1 byte, no base and no virtual function. Each stands beside the class it is named after, and each has
one static
object in that file. Read from cAlertInit (0x410c22, 0x410c84, 0x410d4b):

- The constructor is inline. It makes the one object of the main class: `gAlert = new cAlert;`
- The destructor is inline. It does `delete gAlert; gAlert = 0;`
- The file has a static object of that class. So the compiler writes `_STCON_`, which `_INIT_` lists, and `_STDES_`, which
  `_EXIT_` lists.

It is a way to create a global object before `WinMain` and to delete it at the end, with a file-local class:

```cpp
static class cAlertInit {
public:
    cAlertInit()  { gAlert = new cAlert; }     // the names of the variables are guesses
    ~cAlertInit() { delete gAlert; gAlert = 0; }
} sAlertInit;
```

The type record is probably there because the clean-up table of the static object needs it. The classes:
CWHInstanceInit, cAlertInit, gDefaultSoundInit, gRedXFrameInit, cMenuBarInit, cKeyboardInit, cUndoInit, cFileInit, cPuzzleInit,
PowTabInit.
`--show cMenuBarInit` gives the functions. Only cAlertInit was read in full. The destructors of gRedXFrameInit, cMenuBarInit,
cKeyboardInit, cUndoInit and cFileInit have the same 63 bytes of size. cPuzzleInit (126), PowTabInit (45), gDefaultSoundInit (38)
and
CWHInstanceInit (38) differ: read them before you use the pattern.

## The shape of a gadget file

Read from cAndGate (0x440f2c to 0x441410). Most other gadgets show the same order in `functions.csv`:

1. A function that is not virtual, called by both constructors (name unknown). At its first call it makes a frame set
   that all objects share: `if (count == 0) frames = new cFrameSet(0x405); count++;`. Then it sets fields: a four-letter code at
+4
   (`'AndG'`), eight bytes at +0x18 that a function of cFrameSet returns, and more.
2. Two constructors. 3. Virtual functions, about in slot order. 4. The destructor: it counts down and deletes the frame set at 0.

`cGadget` has 21 slots and 407 bytes. Sizes of the gadgets are in `classes.csv`. 407 is odd: the classes are packed to one byte
(BCC32's default is `-a1`). Do not add fill to a struct.

## The type record

Borland C++ 4.5 writes one for each class that has virtual functions, is thrown, or needs a clean-up in an exception table. The
fields are
in the docstring of `tools/rtti.py`. They were measured on records of our own test classes, compiled with 4.5: single, multiple
and
virtual inheritance, a template, members with destructors, class operator delete, pointers and a simple type.
Useful for headers: `size`, `bases`, `vptr_offset` and `members_with_destructor` give the frame of the class with no guess.

## How the code was cut

1. Certain starts: calls, vtable slots, destructors in type records, `_INIT_` and `_EXIT_`, library symbols.
2. From each start the code is followed: jumps, switch tables, and catch blocks through the exception tables.
3. The function ends where nothing goes further. Constants that its code reads are added.
4. What follows is a type record, fill, or the next function. Nothing is skipped; a byte that fits nothing is listed as
`UNEXPLAINED`.
5. New call targets are certain starts too, and it all runs again until nothing changes.

A function that nothing calls is found by step 4 alone. It could in theory be the end of the function before it, behind a call
that never returns.

# The tools

For everybody who runs a command here. One entry for each tool: what it answers, an example, what its first line means, what to do then.

All tools: the first line is the result. Exit code 0 is good, 1 is a difference or a refusal, 2 is a setup problem whose text says what to
do. Run them in the folder of the repository. `.venv/bin/python` has `capstone`; tools shown with `python3` do not need it. On Windows
use `.venv\Scripts\python` and `python` (not run on Windows yet). Every tool prints its full help with `--help`
(`verify_target.py`: read the top of the file).

| question | tool |
|---|---|
| What shall I do now? | [next.py](#nextpy) |
| Is my function right? | [check.py](#checkpy) |
| Is the whole program still the same? | [relink.py](#relinkpy) |
| What is at this address? What is known of this class? | [build_map.py](#build_mappy) |
| How much is done? | [progress.py](#progresspy) |
| Does my compiler work? | [bcc.py](#bccpy) |
| Is my exe the right one? | [verify_target.py](#the-others) |
| May I commit this? | [public_check.py](#the-others) |

**When does a function count as matched?** That is the maintainer's rule and does not stand here. A PASS of one tool below is what that tool found, not more.

## Two tools for one question

Both of each pair work and stay. This table says what each is good for.

| question | use | the other one |
|---|---|---|
| what is left to do? | `next.py`: exact sizes, original file, class, what to copy from. Also the functions that Ghidra's list does not have | `open_list.py`: the same work as a plain list for a program, by address, with the distance to the next start. For the Reddington pipeline |
| is this function right? | `check.py`: in this repository, with one command | the Reddington gate, with `functions.toml` and `symbols.toml`. It takes the function of an address by its symbol. `check.py` also compares the type records |
| which functions are matched? | `progress.py` for the count | `function_list.py`: the list for the gate. A function that stands in two files is listed from `src/ww_*.cpp` |
| how do I write it? | [COOKBOOK.md](COOKBOOK.md): "you see this, write that" | [AUTHORING.md](AUTHORING.md): what gave the bytes in the first 800 functions, and what did not. It was found with `-3 -r-` and similar sets; newer measurements of switches: [notes/toolchain/MEASURED.md](../notes/toolchain/MEASURED.md) |

## next.py
Gives one item as a card: what to write and where, the class, a finished function to copy from, every difference to it, the commands, the
stop rule.
```sh
.venv/bin/python -I tools/next.py                 # the first free item
.venv/bin/python -I tools/next.py 0x00454c3f      # this one
python3 -I tools/next.py --list 40
```
| first line | do |
|---|---|
| `ITEM 0x00454c3f src/gadgets/cSticker10.cpp: the whole file, ...` | read on. The card is complete |
| `FAIL ... is done` | take another item |
| `FAIL ... is inline or written by the compiler` | nothing. It comes with its class |
| `FAIL ... is taken` | take another item |

`--claim`, `--release`, `--stuck`: see [WORKPLAN.md](WORKPLAN.md), "Who takes what". `--write` makes `tables/queue.csv` again, after
merges. Cards hold instructions of the exe: never commit one. The percent number compares instructions with a finished function;
it helps to choose, it proves nothing.

## check.py
The judge. Compiles the file with the switches in its header lines and compares instructions, every call, every variable, text and tables.
```sh
.venv/bin/python -I tools/check.py 0x00440e20                 # one function
.venv/bin/python -I tools/check.py src/gadgets/cAdder.cpp     # one file
.venv/bin/python -I tools/check.py --all                      # everything
python3 -I tools/check.py --lint                              # only the rules for the text: no exe, no compiler
```
Good: `PASS 0x00440e20 cAdder::cAdder(cPoint), 73 bytes, 27 calls and addresses right`. This is the answer of one tool; the gate and `try_func.py` have to agree with it.

| after FAIL | what it means | do |
|---|---|---|
| `the code is longer than the function` | your function goes on where the exe's one has ended. Up to 3 zeros are filling and allowed, and so is the code that constructs and destroys the static objects of the file | take out what the exe does not have |
| `the code differs` | other instructions. The table shows the exe and yours; `>` marks the first difference | work on that line only. Read the cookbook section it names |
| `the code is right, the name is wrong` (after `yours uses ...`) | you call another function or use another variable than the exe | correct the name, not the code |
| `the compiler makes that destructor itself` | you declared or wrote a destructor that is not in the original source | take it out of the header, the source and `config/link_names.txt` |
| `the header line gives this address to ...` | the comment behind the declaration in `include/` has another address for this function | many small functions have equal bytes. Find out from the callers or the virtual table which address is right |
| `slot N of ... is 0x...` | an address in a header in `include/` does not agree with the virtual table | correct the comment |
| `a name without an address` | nobody has said where this name lies | look at the function the exe uses. If it is yours, add the line that the tool prints to `config/link_names.txt`. If not, use the right name |
| `what it uses is not` | a text, a table or a virtual table differs | compare the data at that address |
| `size=... is wrong` | the header line has a wrong size | write the size it gives |
| `no function ... belongs to this line` | the header line does not stand directly above the function | move it |
| `it does not compile` | the compiler's own messages follow | |
| `inline assembly`, `a fixed address`, `##`, `the switch ... in flags=`, ... | forbidden, whatever the bytes are, also in a header | write plain C++ |
| `nothing was compared` | no header line was found | write `// 0xADDRESS OPEN flags=-3 -r- -O1 -Ov size=N` above the function |

**`--all` says FAIL today, and that is known:** `NOT PASS: 92. PASS: 762 functions, ...`. 92 files use a class with an invented name in `new`,
`delete` or an object on the stack. The compiler then writes a type record with that name, and the exe has the true one. The line says both, for example
`the class is "cFrameSet *" in the exe and "Tab *" in this file`.
`tables/check_fail.csv` lists all 92 with both names, and `--all` says whether a new one came: `the same as in tables/check_fail.csv: none is new`.
After a repair write the list again with `--all --write-fails`. `tools/progress.py` takes the column "check.py passes" from it.

The line `whole file:` says whether all functions of the original file are there, in the right order. It does not see the order of variables
without a start value ([RELINK.md](RELINK.md), "What it does not prove"). PASS says nothing about names: a
guessed name stays a guess. A `NOTE` below PASS says that other functions have the same bytes and nothing shows which one this is. `--selftest` plants 27 cases, right and wrong ones, and must say `PASS the judge tells right from wrong`.

`kit/tools/try_func.py` compares one function too. It hides addresses, and it compares up to the end of the compiled symbol. For 0x0044cc85 that symbol also
holds the static init and exit code of the file (46 and 16 bytes without a public name), so it says that the lengths differ, 818 against 756, although the
function is equal.

## relink.py
The proof. Links the whole program with Borland's linker, your files in the place of the original bytes, and compares every byte.
```sh
.venv/bin/python -I tools/relink.py src/gadgets/cAdder.cpp    # this file, the rest cut out of the exe
.venv/bin/python -I tools/relink.py                           # all of src/
```
Good: `IDENTICAL 688128 bytes, SHA-256 36ea...`. Bad: `DIFF 0xADDRESS ...`: run `check.py` on the file it names. Only functions marked `MATCH`
take part. When you give file names, a note about `NOT PROVEN` names is normal; `check.py` has looked at those. More: [RELINK.md](RELINK.md).

## build_map.py
What lies where: functions, classes, virtual tables, variables, original files.
```sh
.venv/bin/python -I tools/build_map.py --show 0x00440f2c
.venv/bin/python -I tools/build_map.py --show cAndGate
```
Without `--show` it writes the tables again; that is needed only when its input changes. Columns and evidence: [MAP.md](MAP.md).

## progress.py
Counts the header lines that say MATCH. No exe needed, so it proves nothing: `check.py` and the gate do.
The main line is the maintainer's figure: the files `src/ww_*.cpp` against all code below 0x47bb50. Beside it stands the program's own code, with the
files in `src/gadgets/` and a column that says how many `check.py` passes. `BASIS` at the top of the tool says who found a figure.
```sh
python3 -I tools/progress.py            # first line: matched: 815 functions, 70,508 bytes of 441,168 (15.98 percent); open: 0
python3 -I tools/progress.py --check    # for the CI: PASS or FAIL
```
`FAIL` with a note about `STATUS.md`: copy the lines that it names into STATUS.md, "Count". The CI compares it on every push.

The parts also count the inline functions the gate proves: `tables/inline.csv`, which the gate's regress writes beside its
usual lines (Reddington 0.27 or later). A function there counts once, when no MATCH line holds it and none of its bytes was
masked; the type records in the table are data and do not count. Write it again after a regress that changes what is SAME:
```sh
reddington-x86gate regress ... --inline-csv tables/inline.csv   # the maintainer's regress command, with this flag added
```

## bcc.py
Runs the compiler. The other tools call it for you. `python3 -I tools/bcc.py --selftest` must say `OK the compiler works`. When it says `SETUP`,
the text says what is missing. `python3 -I tools/bcc.py src/FILE.cpp` compiles one file and shows the messages.

### Setup of the compiler
You need the folders `BIN`, `INCLUDE` and `LIB` of your own Borland C++ 4.5, side by side in one folder whose path has no spaces.

- Windows: put them in `C:\BC45`.
- Linux: install Wine with 32-bit support, `WINEPREFIX=~/.wine-bc4 wineboot -i`, put them in `~/.wine-bc4/drive_c/BC45`.
- Another place: copy `local.json.example` to `local.json` and change the paths (in JSON a backslash is written twice), or set `WW_BC45` (the folder)
  and `WW_WINEPREFIX`.
- `BCC32.CFG` is not read, neither yours nor that of the CD. The tool passes everything itself.
- BCC32 takes at most 80 characters in `-o`. With one more it writes no object and no message. The tool gives it paths relative to the source file, so
  the clone may lie in a long path.
- Results are kept in `build/obj/`. Delete that folder at any time.

Without a switch in a header line the tools take the set measured in [notes/toolchain/MEASURED.md](../notes/toolchain/MEASURED.md). A header line with other
switches is compiled with those.

## The others

| tool | answers | command |
|---|---|---|
| `verify_target.py` | is this the right exe? | `python3 -I tools/verify_target.py orig/WIDGET.EXE`, last line `TARGET OK` |
| `public_check.py` | may this be public? Runs at each commit | `python3 -I tools/public_check.py`. A finding: take the thing out. Never skip it |
| `disasm.py` | the plain instructions of a range | `python3 -I tools/disasm.py 0x00440e20 73`. The card of `next.py` shows more |
| `function_list.py` | writes `.reddington/functions.toml` from the header lines | `python3 -I tools/function_list.py --write`, before a push |
| `open_list.py` | writes `.reddington/open.toml`, the functions still to match | `python3 -I tools/open_list.py --write`, before a push |
| `symbols_list.py` | writes `.reddington/symbols.toml`, where the names lie that the compiler makes up | read the top of the file |
| `mfc_scan.py` | proves that a range is Microsoft's MFC | [MFC.md](MFC.md). Not needed for the game's own code |
| `rtti.py` | reads Borland's type records | used by `build_map.py` |
| `derive_link_order.py` | writes the order of `src/` files by address | used later, for stage 5 |
| `publish_pages.py` | publishes the progress page | the workflow runs it |

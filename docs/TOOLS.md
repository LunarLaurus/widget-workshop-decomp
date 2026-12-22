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

## Two tools for one question

Both of each pair work and stay. This is the only place that says which one to use.

| question | use | the other one |
|---|---|---|
| what is left to do? | `next.py`: exact sizes, original file, class, what to copy from. Also the functions that Ghidra's list does not have | `open_list.py`: the same work as a plain list for a program, by address, with the distance to the next start. For the Reddington pipeline |
| is this function right? | `check.py`: in this repository, with one command | the Reddington gate, with `functions.toml` and `symbols.toml`. It takes the function of an address by its symbol. `check.py` also compares the type records |
| which functions are matched? | `progress.py` for the count | `function_list.py`: the list for the gate. A function that stands in two files is listed from `src/ww_*.cpp` |
| how do I write it? | [COOKBOOK.md](COOKBOOK.md): "you see this, write that" | [AUTHORING.md](AUTHORING.md): what gave the bytes in the first 800 functions, and what did not. It was found with `-3 -r-` and similar sets; its notes on switches are replaced by [TOOLCHAIN.md](TOOLCHAIN.md) |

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

`--claim`, `--release`, `--stuck`: see [WORKPLAN.md](WORKPLAN.md), "Who takes what". `--write` makes `tables/queue.csv` again; the lead does
that after merges. Cards hold instructions of the exe: never commit one. The percent number compares instructions with a finished function;
it helps to choose, it proves nothing.

## check.py
The judge. Compiles the file with the switches in its header lines and compares instructions, every call, every variable, text and tables.
```sh
.venv/bin/python -I tools/check.py 0x00440e20                 # one function
.venv/bin/python -I tools/check.py src/gadgets/cAdder.cpp     # one file
.venv/bin/python -I tools/check.py --all                      # everything
python3 -I tools/check.py --lint                              # only the rules for the text: no exe, no compiler
```
Good: `PASS 0x00440e20 cAdder::cAdder(cPoint), 73 bytes, 27 calls and addresses right`. Only this line counts as a match.

| after FAIL | what it means | do |
|---|---|---|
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

**`--all` says FAIL today, and that is known:** `NOT PASS: 93. PASS: 761 functions, ...`. 92 files use a class with an invented name in `new`,
`delete` or an object on the stack. The compiler then writes a type record with that name, and the exe has the true one. The line says both, for example
`the class is "cFrameSet *" in the exe and "Tab *" in this file`. The function itself is right and counts. The last one, `0x0043aef3`, is 4 bytes short.
Your change is good when the number does not grow and your own file says PASS.

The line `whole file:` says whether all functions of the original file are there, in the right order. It does not see the order of variables
without a start value ([RELINK.md](RELINK.md), "What it does not prove"). PASS says nothing about names: a
guessed name stays a guess. A `NOTE` below PASS says that other functions have the same bytes and nothing shows which one this is. `--selftest` plants 23 cases, right and wrong ones, and must say `PASS the judge tells right from wrong`.

`kit/tools/try_func.py` compares one function too, but it hides addresses. Its `SAME-SHAPE` alone is not a match.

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
Counts matched functions and bytes of the program's own code. No exe needed.
```sh
python3 -I tools/progress.py            # first line: matched: 539 functions, 52,280 bytes of 298,042 (17.54 percent); open: 1
python3 -I tools/progress.py --check    # for the CI: PASS or FAIL
```
`FAIL` with a note about `STATUS.md`: copy the count into the line "Matched functions:" there. The CI compares it on every push.

## bcc.py
Runs the compiler. The other tools call it for you. `python3 -I tools/bcc.py --selftest` must say `OK the compiler works`. When it says `SETUP`,
the text says what is missing. `python3 -I tools/bcc.py src/FILE.cpp` compiles one file and shows the messages. Places and settings:
[TOOLCHAIN.md](TOOLCHAIN.md), "Setup".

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

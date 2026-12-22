# Work plan

A proposal for the maintainer, for whoever leads a piece of the work, and for everybody who picks an item. After reading it you know what comes first,
what can run side by side, when a stage is done, and what only the maintainer decides. **How** to run agents, budgets and stop rules with their
reasons: [PLAYBOOK.md](PLAYBOOK.md). Tools: [TOOLS.md](TOOLS.md).

## The loop

```text
.venv/bin/python -I tools/next.py                     the card: one item
python3 -I tools/next.py --claim 0xADDRESS --as NAME  take it
   write the C++ in the file that the card names
.venv/bin/python -I tools/check.py 0xADDRESS          until PASS (or the stop rule); see AGENTS.md for when it counts
.venv/bin/python -I tools/relink.py src/...           IDENTICAL
.venv/bin/python -I tools/check.py --all              "none is new": nothing else broke
python3 -I tools/next.py --release 0xADDRESS          then one commit
```

The commit holds the source, its header and the claim. Leave `STATUS.md`, `.reddington/functions.toml` and `tables/queue.csv` alone: they change
with every match, so one person writes them before the push ("Pull request" below).

**Stop rule.** The first difference has not moved after two rounds, or six rounds are used: stop. A round is 3 to 8 variants of one idea.
Leave the function as `OPEN` with a note, run `tools/next.py --stuck`, take the next item. Never force it.

## The size of the work

| | functions | bytes |
|---|---|---|
| the program's own code | 1,640 | 298,042 |
| inline functions and what the compiler writes; they come with their file | 443 | 50,572 |
| MFC, Borland's library, import jumps: nobody writes these ([MFC.md](MFC.md), [MAP.md](MAP.md)) | 1,719 | 156,334 |

308 functions of MFC were matched before this was known. They are right and stay in the main line of STATUS.md; only the own-code figure leaves them out. There is nothing left to do in that range.

`tools/progress.py` counts the MATCH lines, `tools/next.py --list` what is left. All figures of this table are a contributor's; the maintainer has not repeated them yet.

## Stages

A stage ends at its gate, not at a date. The letters are the groups of `tools/next.py`, which hands them out in this order.

### 0. Foundation
Compiler, switches, map, library ranges, judge and relink are there. The maintainer decides when each is accepted. To be repeated at the start of a session:
`tools/check.py --all` says no more than `NOT PASS: 92` ([TOOLS.md](TOOLS.md), "check.py") and `tools/relink.py` says that without the files that were left out the exe is IDENTICAL.

### 1. Copies of finished files (group A: 14 files, 31 functions, 8,055 bytes left)
Left: `cSticker2` to `cSticker10`, `cSplitter2` to `cSplitter4`, `cAlert`, `cDynamitePlunger`. Their small functions are matched already in
`src/ww_*.cpp`; the card names them. Done: `cSticker`, `cSticker1`, `cOrGate`, `cXorGate`, `cDivider`, `cMultiplier`.
- Why first: whole files, the pattern exists, a small model can do them.
- Side by side: yes, one agent for each file. `cSticker1` is the pattern for the other stickers.
- **Gate:** for every file `tools/check.py FILE` prints `whole file: yes`, and `tools/relink.py` over everything is IDENTICAL.
- If less than half of the first ten items pass, stop. Read five failures before you hand out more.

### 2. The gadget family (group B: 38 files, 243 functions, 58,735 bytes)
Classes with base `cGadget`, most of them one file each.
- **First, alone:** `include/cGadget.h` and the open functions of `src/gadgets/cGadget.cpp`. Every gadget uses this header. One owner, a
  strong model or a person. Open: the arguments of `Unknown02`, `16`, `18`, `19`, `20`, and the names of what they do.
- Then side by side: one file for each agent, middle model. Only the owner changes shared headers; others ask.
- Order: as `next.py` gives it. It starts with the files that need the fewest new instructions.
- **Gate:** every class derived from `cGadget` is a whole file or has only stuck functions; at most 5 percent of the bytes are stuck.

### 3. The other classes (group C: 36 files, 370 functions, 63,905 bytes)
Dialogs, windows, resources, the puzzle and file classes, 0x410000 to about 0x440000.
- **First:** the small shared classes that everything calls: the files at 0x410c00 to 0x412000 (`cPointSet`, the rectangle functions) and
  `cFrameSet`. Then the classes that derive from MFC.
- Decide before it starts: how MFC's classes are declared for our files (decision 3 below). Until then leave the classes that derive from
  `CWnd`, `CDialog`, `CView` and `CDocument` alone.
- Side by side: files whose classes do not share a base that is still changing.
- **Gate:** all files with a known class are whole or have only stuck functions.

### 4. The rest (group D: 51 functions, 9,450 bytes; group E: 26 functions over 1,000 bytes, 61,103 bytes)
E is three tenths of the bytes that are left. Give one function to one strong session, after its class and its callees are done.
- **Gate:** no function is left that nobody has tried.

### 5. Everything from source
Data that no function brings, order of files, MFC objects in the relink, then stuck functions with all the new knowledge.
- **Gate:** `tools/relink.py` is IDENTICAL and no original piece of the program's own code is left in it.

## Job cards

Fill in the angle brackets. The full form of a brief is in [PLAYBOOK.md](PLAYBOOK.md), section 4. One card, one agent, one file.

**J1, copy a file (group A; small model)**
```text
Read AGENTS.md and docs/PLAYBOOK.md section 2. Run: .venv/bin/python -I tools/next.py <address>. Claim it as <name>.
Do what the card says. You may write: <src/gadgets/cX.cpp>, <include/cX.h>, the claim file. Nothing else.
Done when check.py on the file prints PASS and "whole file: yes", and relink.py on it prints IDENTICAL. Paste both first lines.
```
**J2, one function (groups B, C; middle model; small when the card says 95% alike or more)**
```text
Read AGENTS.md, docs/PLAYBOOK.md section 2, docs/COOKBOOK.md. Run next.py <address>, claim it as <name>, do what the card says.
You may write: <the file of the card>, <the header of its own class>, the claim file. A change to another header: do not make it, report it.
At most 50 requests. Report: first line of check.py | first difference that is left | what each round tried | header requests | guesses.
```
**J3, a shared header (strong model or a person; nobody else works on users of that header)**
```text
Settle <class>: fields, virtual functions, argument lists. Evidence for each line: an address and what it shows. Then run
check.py --all: every function that passed must still pass. Report what you could not settle.
```
**J4, re-check a delivery (a script or a small model)**
```text
On the merged tree run check.py --all, relink.py, public_check.py. Read the new source: statements without effect? casts without a reason?
names stated as facts? new lines in config/link_names.txt: does the function at that address do what the name says?
```
**J5, a stuck function (strong model, only with a new fact)**
```text
<address>. Read the note in claims/ and the OPEN comment. New since then: <header, twin, caller>. Do not repeat what was tried.
```

## Who takes what: claims

- A claim is one small file, `claims/0xADDRESS.txt`: state, who, date, file, note. `tools/next.py` writes it. Commit it at once, alone, so
  that others see it. It takes the whole source file, because two people must not write one file.
- `NAME` is a handle or a name for the agent. This repository is public.
- A claim without a commit for a week may be released by anybody. Stuck items are not handed out again until somebody names them.
- After every few merges `tools/next.py --write` is run again: new matches are new patterns, and the order changes.

## Pull request: what a reviewer runs

```sh
.venv/bin/python -I tools/check.py --all       # NOT PASS: 92 or fewer, "none is new"
.venv/bin/python -I tools/relink.py            # without the files that were left out the exe is IDENTICAL
python3 -I tools/public_check.py               # no finding
```
The CI compares the count and the lists on every push and pull request. Whoever pushes brings them up to date first, in the same commit. When several
pieces of work are merged, it is done once, after the merge:
```sh
python3 -I tools/function_list.py --write
python3 -I tools/open_list.py --write
.venv/bin/python -I tools/next.py --write
python3 -I tools/progress.py --check           # until PASS: it says which count belongs in STATUS.md
```
`.reddington/functions.toml` has no `symbol` for a class member: its compiled name is not in the header line. A gate that reads that list
must find the function by address, or take the name from `tools/check.py`.

## What only the maintainer or a strong model decides

| # | question | who | our proposal |
|---|---|---|---|
| 1 | commits to main, pushes, merges, posts elsewhere; when a function counts as matched; one set of switches for all files | the maintainer | |
| 2 | when a class file is whole, are the `src/ww_*.cpp` files with the same functions deleted? | the maintainer | yes, in the same commit. Until then each function counts once, from the larger file |
| 3 | how our files declare MFC's classes. Microsoft's headers cannot be in the repository | the maintainer | the headers stay outside; `local.json` names the folder (`extra_include`). Try it on one small dialog class first |
| 4 | folder for the files that are not gadgets | the maintainer | `src/game/`, as the cards say |
| 5 | shared headers: `cGadget.h`, `cPoint.h`, `cFrameSet.h`, base classes | one owner, strong model | |
| 6 | new lines in `config/link_names.txt` | the reviewer | each line is a claim: name and address belong together |
| 7 | a file border that `docs/MAP.md` calls weak | strong model | |
| 8 | another set of switches for a file | strong model | no, unless many functions of the file show the same difference |

# Working in this repository

Goal: C++ that a Maxis programmer could have written and that the original Borland toolchain compiles to the bytes of the Win95
`WIDGET.EXE`.

Read `STATUS.md` first. It holds the only list of next steps. The items come from `tools/next.py`; the stages are in
`docs/WORKPLAN.md`. Every tool and its messages: `docs/TOOLS.md`.

## Start of a session

```sh
git submodule update --init
git config core.hooksPath .githooks
python3 -I tools/verify_target.py orig/WIDGET.EXE
.venv/bin/python -I tools/check.py --all
```

The last command says `NOT PASS: 93` today; `docs/TOOLS.md`, "check.py", says why. More than that is a new fault.

If the exe is missing or is not the target, say so. Do not do matching work against another file. Do not download the game or a
compiler: Lauren supplies both.

The Python that runs `check.py`, `next.py` and the kit tools needs `capstone`: use `.venv/bin/python -I`.

## This repository is public

- Never commit the exe, game data, compilers, libraries, objects, disassembly listings or raw decompiler output.
- Never commit internal host names, addresses, home paths or credentials.
- The pre-commit hook runs `tools/public_check.py`. Never skip it with `--no-verify`. If a finding is wrong, show it to Lauren.
- Pushing, opening pull requests and posting on other people's repositories need Lauren's yes.
- Do not copy files from the Starsiege repositories. Neither had a licence file on 2026-12-22. Read them, then write your own.
- Do not edit `kit/`. It is spicily-mild's project. Propose fixes to Lauren as an upstream pull request.

## Matching one function

1. `.venv/bin/python -I tools/next.py` prints the card for one item: address, size, file, class, what to copy from, the instructions.
   Claim it with `--claim 0xADDRESS --as NAME`. Never commit a card or a listing.
2. Search `src/`, `include/` and `docs/COOKBOOK.md` for what it uses. Reuse known types. The class names in `tables/classes.csv` are facts.
3. Write plain C++ of the time. No inline assembly, byte arrays, fixed addresses or casts that exist only to force bytes.
   Switches: `-3 -r- -O1 -Ov`. Do not try others for one function.
4. Compare: `.venv/bin/python -I tools/check.py 0xADDRESS`.
5. Only `PASS` counts. It compares the instructions and also each call and global. `SAME-SHAPE` of `kit/tools/try_func.py` hides addresses,
   so alone it is no longer enough. `REGISTERS-ONLY` and `SLOTS-ONLY` are not matches.
6. Work on the first difference only. Look it up in `docs/COOKBOOK.md`, then in `kit/BORLAND_CODEGEN_QUIRKS.md`, "Find it by symptom".
7. After two rounds that do not move the first difference, stop. Keep the header line with `OPEN`, write that difference and what was tried on
   the lines below it (form: `docs/PLAYBOOK.md`, "Parking"), and run `tools/next.py --stuck`.
8. Prove the file: `.venv/bin/python -I tools/relink.py src/FILE.cpp` must print `IDENTICAL`.

Above each function write its address and state: `// 0x00401234 MATCH flags=-3 -r- -O1 -Ov size=73`, or `OPEN` until it passes. Identify
functions by address and not by their bytes: the same 5-byte body sits at 68 places in this exe.

Nobody writes source for MFC (0x45d354 to 0x47bb50), Borland's library, or what the compiler makes itself. `next.py` never gives these.

## Reporting

- Quote the tool's own line. Never report a match from memory.
- Unknown stays unknown. Mark guessed names and types as guesses and say where the others came from.
- A check that compared nothing has failed.
- After changing a shared header, run `tools/check.py --all`.
- Count progress in matched bytes of the program's own code, without library code: `tools/progress.py`.

One job, one result, one commit. `STATUS.md`, `.reddington/` and `tables/queue.csv` are written by the lead before the push
(`docs/WORKPLAN.md`, "Pull request"); other agents leave them alone.

## A later Clang build

Not started and not part of the current work. The model is
[starsiege-recompilation](https://github.com/spicily-mild/starsiege-recompilation): one source tree where every Clang change is
neutral for Borland or inside `#ifdef __clang__`. The Borland result must not change.

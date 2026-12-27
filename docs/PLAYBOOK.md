# Playbook: how to run this project with agents

What to do comes from [STATUS.md](../STATUS.md) and `docs/WORKPLAN.md`: they hold the only order of work. This page says **how**:
when to stop, who gets which job, what to believe. How to compare, search and count is in `kit/MATCHING_METHOD.md`
([kit](https://github.com/spicily-mild/borland-cpp5-matching-kit)) and is not repeated here.

**Agent with one job:** read section 2, then your brief. **Whoever hands out jobs:** read all of it once.

**Where the figures come from.** Unless a line says otherwise: one finished private project, a 1999 program with 2.77 MB of own
code in about 15,560 functions, Borland C++ 5.02 with `-O2`, rebuilt to a byte-equal exe. Three things differ here:
- It had related source code for a large part of the program. You do not. Do not plan with its speed.
- Your exe is built with `-r-`: no variable lives in a register. Fewer register puzzles are likely.
- Its agents were Claude models of late 2026: small, middle, strong below mean Haiku, Sonnet, Opus. Other models, other rates.
- A cost unit is one input token; one read again from the cache counts 0.1, one written to it 2, one of output 5.

## 1. Order of work

| step | gate: it is done when | why in this order |
|---|---|---|
| 1. Toolchain | a table of 10 or more functions over 64 bytes, each with the switch sets that match and that fail | 78 of your first 130 matches pass under all six switch sets tried. Tiny functions prove nothing about switches |
| 2. Library code out | every address range is marked own, MFC, run-time or import | matching MFC by hand is work for nothing, and it spoils the percentage |
| 3. Relink of the exe from cut-out bytes | the linked exe equals the original outside a written list of bytes the linker leaves unset | the other project had this when 3.9% was matched. Every later batch was judged by it |
| 4. One whole module | see "done" below | it proves headers, data order and file borders, which single functions never do |
| 5. Its twins | each twin passes the judge | cheapest bytes there are |
| 6. Other whole modules | as step 4 | |
| 7. Scattered leaves | only those that no module will bring | |

**A module is done** when all its functions are in one source file in address order, every one passes the strict compare, each
call and global goes to the right address, and the exe still relinks equal with that file in place of the original bytes. Until
the relink works, write "functions match, not linked". That is a lower tier (section 6).

**When smallest-first is wrong.** It is right for the first few dozen, to test tools and switches. After that it is slow:
- The first 148 matched leaves hold 2,487 bytes. The three own virtual functions of `cOrGate` alone span 529.
- Small functions show no layout. A guessed struct per leaf must be thrown away when the class is understood.
- Single pieces cost more the smaller they get. Placing copied twins went from 81 to 210 tokens per byte in four batches.
- Whole files with source to start from gave 5.5 to 6.1 bytes per 1,000 cost units; classes written from nothing 0.4 to 1.5.

**Twins here.** `cAndGate` and `cOrGate` are the pattern. 0x44124a and 0x44e782 (267 bytes) have the same instructions apart from
addresses. So have 0x441355 and 0x44e88d (102 bytes). 0x4411aa and 0x44e6e2 differ in one jump (`je`, `jne`). Match one gadget
well, then copy. A twin is an idea, not a proof: in one job 4 of 22 "perfect" twins were the wrong function. The judge decides.

## 2. Stop rules

### One function
A **round** is a set of 3 to 8 variants that test one idea, each compiled and judged strictly. **Progress** means that the first
difference moved to a later address. A higher percentage with the same first difference is not progress.

**Before round 1, check these causes in this order.** They are cheaper than spellings, and spellings cannot repair them:

| sign at the first difference | check |
|---|---|
| very many differences, or a wrong length | is the address and size right? is it one function? does another switch set fit? |
| a member offset or an allocation size | class layout: a missing member, base class or virtual |
| `movsx`/`movzx`, `jl`/`jb`, `sar`/`shr`, `idiv`/`div` | signed or unsigned, `char`, `short` or `int` |
| a call where you have code, or the reverse | an inline function you do not have, or one that must not be inline |
| arguments pushed otherwise, stack cleaned by the other side | calling convention, or a member function taken for a free one |
| other jumps, another `switch` form | order of cases, `if`/`else` turned round, several `return`s |
| only an address | a wrong callee or global. Do not touch the code |

**Then:**
1. Two rounds in a row without progress: **stop**. Progress starts the count again.
2. Six rounds in total: stop also when there was progress, and hand on. (Our suggestion, not measured.)
3. Never add a statement that does nothing, a cast without a reason, inline assembly or bytes to force a match.

**Registers only or stack slots only.** Not a match. It is also not proof that "the compiler did it". Late in the other project
129 functions were listed as differing only in registers, slots or order. At the end every function but one was byte-equal in the
link. In a sister project 5 of 8 such cases had another cause in the source. So:
- Slots: compare the order and size of the locals. One missing or swapped local shifts all that follow.
- Registers: look at the code **before** the first difference: a local too many, a value used once more, a block-local.
- If the file is incomplete or its header is guessed, park it at once. Come back when the file is whole.
- Trying other switches for one function never helped there. Whole files with other switches do exist.

**Parking.** Keep the header line exactly in the form that the tools read, with `OPEN` for `MATCH`. Put the notes below it, directly above the
function. Then go on to the next one:
```cpp
// 0x00401234 OPEN flags=-3 -r- -O1 -Ov size=88
// first difference: +0x1c, exe `movsx eax, word ptr [ebp+8]`, ours `mov eax, [ebp+8]`
// tried: round 1 argument types (short, unsigned short); round 2 local copy, cast at the use
// not tried: is the caller's prototype known? needs: the header of cGadget
// OPEN: DISTANCE order=0 size=0 slots=0 regs_local=2 regs_eval=0 bytes=14
```
The `DISTANCE` line is the gate's own, copied as printed, and it goes in the comment and never in the header line. A parked function
may be committed when its distance is lower than the committed one or it is new (`AGENTS.md`, "Score gains").
**Reopen only for a new fact:** a header changed, a twin or a caller matched, the file became whole, a new entry in the quirk
list, or a stronger model that has not seen it. "Try again" is not a reason. A second search with the old ideas brought 0 bytes
for 0.93 million tokens. Agents told to list what was tried and use only other ideas solved 5 of 41. The strong model, on 47 files
where the middle one had stopped, solved 28 functions.

### A batch, a session, a tool
The limits for sessions and tools are ours; those for batches and puzzles are suggestions.

| what | stop when | then |
|---|---|---|
| batch | the first 5 items give no match; or half of the results fail the re-check | the items or the brief are wrong. Fix those, do not add agents |
| relink after a batch | it fails | take the batch out, put it back in halves, park the one that breaks it. Nothing else goes in before |
| session or agent | about 50 requests, or 120k tokens of context, or half of the model's window if that is less | report as it is. A fresh agent goes on from the report |
| tool | two versions have missed its test cases | keep the note, drop the tool |
| puzzle that blocks a module | parked twice | finish the rest of the module, then one strong session |

### Which of our rules paid, and which did not

| rule | what happened | advice |
|---|---|---|
| two rounds, then park | kept until 98.5% of the bytes were done, then lifted. The rest was finished in days, but a stronger model, whole files and a second reconstruction to compare with came at the same time | keep it. Lift it only when almost nothing else is left |
| "parked" read as "solved as far as possible" | wrong for nearly all of them, see above | parked means open |
| cap of about 60 tool calls per agent | an agent's cost fell by about half (1.7 to 2.0 against 3.5 to 5.0 million units); bytes per unit stayed about the same | keep it. It limits the loss of a bad item |
| do not hold a class open for one function | paid. The work went on | keep it, but the module is then not "done" |
| pause all parallel agents after a bad day | dropped after three days. The items had been hard leftovers; the number of agents was not the fault | choose better items |
| test procedure for every small tool change | one day, 36 million units, no byte. The faults found that evening were all in the tests, none in the tools | test only tools whose verdict you rely on |

## 3. Which model for which job

A job is safe for a cheap model when **a tool can say yes or no, it touches one file, and all input fits in the brief**. If one of
the three is missing, use a stronger one.

| job | who | what we measured |
|---|---|---|
| copy a matched twin to its sibling | small | 98 of 173 functions in nine jobs, 25% to 100% per job. No false claim |
| what the small model left over | middle | 33 of 54, then 16 of 40 (it had claimed 18) |
| carry out a written recipe, one item at a time, with a gate | small | 59 of 65 items in three batches of one kind |
| re-run the judge on a list of claims | a script; else small | 11 of 11 right, false claims included |
| a function with no twin | middle | small: 2 of 14. It called the other 12 "register choices"; the instructions differed |
| a new class or module | middle; strong if the first try fails | bytes per 1,000 units of price: middle 0.93 to 1.54, strong 0.22 to 0.62. Three pairs only |
| a puzzle after two failed rounds | strong | see "Reopen" above |
| shared headers, layout of `cGadget` and other base classes | strong, one at a time, or a person | not measured by tier. One error spreads to every user |
| release, switches, library borders, file borders | strong or a person | not measured. No tool gives a plain yes |
| find errors in tables, notes and other people's claims | strong | small: 3 of its 4 objections were wrong. Middle: confirmed two wrong findings |
| merge, publish, commit to main | the maintainer only | |

We have good data for the small model on twins only. For the rest it is one or two trials. **Do your own trial:** 10 items of one
kind, one agent, then count confirmed matches, false claims and tokens. Give more of that kind only at half or better with no
false claim.

**Escalate** small, middle, strong, person. Never send the same brief upwards. Send: address, size, switches, the current source
file, the judge's first line, the first difference, and what each round tried.

**A rare strong session** is for what makes many cheap jobs possible, in this order: (1) base class headers and one gadget
complete to the last byte, as the pattern to copy; (2) a question that blocks a stage; (3) the parked functions with most bytes
waiting behind them; (4) a check of what the cheap agents claimed. Collect the questions beforehand. No leaves, no tidying.

## 4. The brief

An agent knows only what you write. One brief, one result. Copy this:

```text
JOB: <one result: file and functions>
READ FIRST: AGENTS.md; docs/PLAYBOOK.md section 2; <the pattern file>; <the header>. Nothing else unless a difference needs it.
ITEMS: <address, size, switches - one line each>
KNOWN: <twin, class layout with its evidence, callees with their names, what was tried before and where that report is>
YOU MAY WRITE: <one source file>. Not headers, not STATUS.md, not tools. A needed header change goes in the report.
JUDGE: <exact command>. Report its first line. AGENTS.md says when a function counts: one tool's pass is not enough.
STOP: two rounds per function without the first difference moving; 50 requests in all. Then report, finished or not.
REPORT, per item:
  address | the judge's first line, copied | first remaining difference | rounds and ideas tried
  then: NOT REACHED: <items>. HEADER REQUESTS: <change, evidence>. GUESSES: <names and types you made up>.
```

**Good, for this exe** (this job is done since; the brief is kept as the example):
```text
JOB: src/gadgets/cOrGate.cpp with the three own virtual functions of cOrGate.
READ FIRST: AGENTS.md; docs/PLAYBOOK.md section 2; src/gadgets/cAndGate.cpp (all three match); include/cGate.h.
ITEMS: 0x44e6e2, 0x44e782 (267 bytes), 0x44e88d (102 bytes). Switches: those in the headers of cAndGate.cpp.
KNOWN: twins of 0x4411aa, 0x44124a, 0x441355 in that order. The last two have the same instructions apart from addresses.
  The first differs in one jump: je there, jne here. The last 4 of its 160 bytes stand after `ret`: check the size first.
...
```
The pattern exists and matches, the difference is named, the tool can say yes. For the jobs that are left `tools/next.py` prints a card with
all of this.

**Bad:** "Match as many functions as you can around 0x44e000. They look like logic gates. Some may be impossible because of
register allocation. Tell me the percentage when you are done." No list, no end, no judge, no file, and an excuse in advance.

**Budget (suggested).** Small twins: about 10 in one brief. New functions under 100 bytes: 3 to 5. Above 300 bytes: one. A long
NOT REACHED list means that the brief was too large. In the other project agents did 3 to 15 small functions or one large one.

**Context is the cost.** Every request sends the whole conversation again: 61% to 81% of the cost of long sessions there. So send
tool output to a file and show its last lines, read one function and not a listing, and start fresh after each job.

## 5. Several agents side by side

1. **No two agents write one file.** Items that need the same header change go to one agent, or one after the other.
2. **One owner for `include/`.** All others send a request: what, evidence (address and offset), who needs it. Headers first,
   alone, then the agents that use them.
3. **Claim before work:** address range, file, who, date, in the place `docs/WORKPLAN.md` names. Free it with the report.
4. **One git worktree and one build folder per agent.** Scratch files go in the build folder. Agents do not commit to main.
5. **Merge one result at a time** (into your branch; main is the maintainer's)**:** re-run the judge yourself on the merged tree; read the source for forced code and made-up
   facts; run the check over all matched functions; relink; commit by file name, never everything at once.
6. **After a change to a shared header** compile and compare every matched function that includes it, directly or not. If one
   stops matching, the change waits, whatever it repairs elsewhere. After a change of the judge, check all functions.
7. **Never accept a report without the judge.** Most were true, not all: in one batch 2 of 18 claims failed the re-check. One
   agent wrote that a failed link was probably not its fault; it was.
8. Begin with two agents, not ten. More pays only while there are independent items with a known pattern: 30 agents on good items
   brought 65,952 bytes with 4 failed gates; 35 agents on hard leftovers brought 17,280 with 16 failed.

## 6. Honest numbers

**Tiers, a proposal. When a function counts as matched is the maintainer's rule, not this table's. Report each tier alone and never add them:**

| tier | meaning | may be called |
|---|---|---|
| linked | inside a relink that equals the exe | linked |
| compared | the strict compare passes and all targets are right, not linked | "function matches" |
| near | any difference left, registers and slots too | open. It counts as 0 |
| read | names, types, purpose understood | documentation |

Count bytes of own code; keep the number of functions beside it, since small ones finish first. If the denominator changes because
a range turns out to be MFC, say so on the same day, with the old and the new figure.

**A check must be able to fail.** Each check prints how many items it compared and fails at zero. Once per tool give it a known
wrong input: one changed constant, one wrong callee. Compare against the exe with the known hash, never your own output.

**A refuter** is a second agent that gets the claim, the file and the rule, not the first agent's reasons, and is told to disprove
it. Use one for facts without a judge (layout, release, "this is library code").

**Our mistakes:**

| what happened | cost | rule |
|---|---|---|
| the compare hid addresses, so functions passed that called the wrong helper | 5 of 306 functions counted exact, 1 of 86 listed as "registers only" | a match includes the right target of each call and global |
| "100%" of a compare that ignores registers was taken for exact | several failed full links | only the strict line counts; the tool prints which kind it is |
| a success test searched for "0 of them" and also accepted "124130 of them" | one false pass | the tool decides pass or fail, not a text search |
| a changed header copy lay where the compiler did not look | variants that were never compiled, twice | break the header on purpose once: does the compile fail? |
| a check was started in the wrong folder and never ran | a session that waited for it | no result line means failed |
| the work list left out part of the open code without saying so | 62% of the open bytes not shown | every list prints what it leaves out, in bytes |
| size taken from the next known start: the neighbour or constants were included | true matches judged wrong; a wrong work order | check start and end by decoding before round 1 |
| a survey was started when only preparation was asked for | 4.4 million units | preparing a run starts nothing |

## 7. Planning

**Files.** `STATUS.md`: one page with count, now, next, decisions. Its Next points to the stage in `docs/WORKPLAN.md`; no other
file holds an order. Decisions: date, decision, reason, one line each, never rewritten. Dead ends go in the OPEN note.

**Start of a session:** 1. read STATUS.md. 2. `tools/verify_target.py`. 3. `tools/check.py --all`; if it names one
as NEW, that is the job. 4. `tools/next.py` for the item. 5. claim it.
**End:** 1. check again. 2. `tools/progress.py` for the figure, copied, not retyped. 3. the lines for STATUS.md go in the pull
request. 4. free the claims, one commit on your branch.

**Gates between stages.** Do not begin mass matching before steps 1 to 4 of section 1 have passed. If a gate cannot be met, write
down what is missing and who can supply it, and do only work that stays valid either way: tables, layouts, functions that match
under every candidate release.

**When to stop adding tools.** Once you have a judge, a queue, a relink and a count, build one only when the item in hand is
blocked without it, or when the same hand work has come a third time. The other project had 278 scripts; of 47 made in its middle
part, 23 were never used in a later session (some were meant for one use). The same holds for
rules: each new one names one that it replaces.

**When the yield falls,** look at the items first. There the easy files had run out; the answer was more rules and tools, and it
did not help. What helped was whole files, right headers and a stronger model on the leftovers.

### A first month
A proposal for sizes and gates. The queue in `docs/WORKPLAN.md` decides the items. A stage ends at its gate, not at its date.

| week | do | gate | who |
|---|---|---|---|
| 1 | settle ranges (own, MFC, run-time) and the release with functions over 64 bytes; try the relink with cut-out bytes only | the range table adds up to the whole code section; the relink passes, or the first wrong address is known | strong or a person; cheap agents compile lists of functions under each switch set |
| 2 | headers of `cGadget` and `cGate` with evidence for each member; one gate class complete | all its functions match, targets checked, the file relinks | strong; one owner for `include/` |
| 3 | trial: the sibling gates, one agent, one brief each. Then two agents on other gadgets with the same base | half or more confirmed, no false claim, relink passes after each merge | small, leftovers to middle |
| 4 | review: bytes and tokens per kind of job, parked functions by cause, header requests. Then the next family of modules | a table with these figures; for each kind "more", "change the brief" or "other model" | lead or strong |

If week 3 gives less than half, do not add agents. Read five failures: the cause is most likely the pattern file or the header.

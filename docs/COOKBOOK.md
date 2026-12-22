# Cookbook: you see this in the exe, write this in C++

Every entry below was compiled with Borland C++ 4.5 and gave the bytes at the address that stands with it (2026-12-22). Entries that
were only compiled, with no place in the exe, are in the last table and say so. No entry comes from another project's notes.

**Read one worked example first:** `src/gadgets/cAdder.cpp` (two small functions), then `src/gadgets/cAndGate.cpp` (six functions,
one of each important kind) with `include/cAndGate.h`, `include/cGate.h`, `include/cGadget.h`, `include/cPoint.h`.

## 1. Conventions

- Switches: `-3 -r- -O1 -Ov` is a good first try, because it fits all functions compared so far (section 2). It is a measurement, not a rule.
- One class is one source file: `src/gadgets/cXxx.cpp`. It has all functions of the class, in the order of their addresses.
- One header for each class: `include/cXxx.h`. Never write a second struct for a class that has a header. Add to the header.
- A class with a type record keeps its exact name (`tables/classes.csv`). A letter `c` in front belongs to it. Those names are facts.
- Fields begin with `f`, static members and static data of a file with `s`. Constants and macros are in capitals.
- Unknown field: `fUnknown02b`, with its offset in hex. Unknown method: `Unknown05`, with its place in the virtual table.
- All other names are guesses. The word `guess` stands once at the top of the file or header, or behind the name.
- Every field has its offset as a comment, every method its address, every virtual method its place in the table and its address.
- One line above every finished function, with nothing between the two:
  `// 0x00440e20 MATCH flags=-3 -r- -O1 -Ov size=73`. Write `OPEN` in place of `MATCH` until it counts (`AGENTS.md`).
- A function of another file: declare it in the header of its class. No class known: `fn_004111b3`, data `g_00493da8`.
- A function that the compiler writes (section 5) is not in the source. Name its address in a comment.
- The program was compiled with byte alignment. That is this compiler's default. No `#pragma pack` is needed.

Compare one function, then prove the file (what the lines mean: [TOOLS.md](TOOLS.md)):

```sh
.venv/bin/python -I tools/check.py 0x00440e20
.venv/bin/python -I tools/relink.py src/gadgets/cAdder.cpp
```

## 2. The switches, and how to see that they are wrong

| switch | what it does | proof |
|---|---|---|
| `-r-` | no variable is kept in a register | without it `cAndGate` differs at once: `push ebx` or `push esi` at the start |
| `-O1` | small code; no frame for a function that needs none | 0x0044cfa7 has no `push ebp`. With `-3 -r-` alone it has |
| `-Ov` | a loop over an array gets a second counter, a pointer | 0x0041d076, 0x0041e4c8, 0x0041e50a. With `-O1` alone they differ |
| `-3` | 386 code | **not proven**: no switch, `-4` and `-5` gave the same bytes for `cAndGate` |

100 small functions of the program in `src/ww_*.cpp` were compiled again with this set: 99 stay equal. The one that does not,
0x0044ebe5, was written with a wrong form for `-3`; with `return p->v ? 1 : 0;` it is equal with this set too.

`-O2 -Os` gives the same bytes as `-O1 -Ov` in all functions tried. Nobody can say from the bytes which one was used.
What does not fit (tried on `cAndGate`, each one added to `-3 -r-`): `-O2` alone (it writes `mov eax,[ebp+8]` / `push eax` for `push [ebp+8]`), `-a4`, `-v`, `-x-`, `-tWM`.
`-RT-` gives the same code but no type records. Borland C++ 4.0 does not fit. 4.5 and 4.52 give the same bytes for the files
`cAndGate`, `cGate`, `cNumberCruncher`, `cComparison` and `cSubtracter`.

Two signs of the wrong switch set: `ebx`, `esi` or `edi` holds a variable of yours; a tiny call stub has a frame and must not.
A plain local variable in the exe is always at `[ebp-N]`.

## 3. Frames, arguments, members

| you see | write | matched at |
|---|---|---|
| `push ebp` / `mov ebp,esp` / `pop ebp` / `ret`, nothing else | an empty function with an argument (`this` is one) | 0x0041db18 |
| `push ecx` at the start, `pop ecx` before `pop ebp` | 4 bytes or fewer of local variables | 0x0041e697 |
| `add esp,-8` ... `pop ecx` / `pop ecx` | 8 bytes of locals | 0x0041e62a |
| `add esp,-N` ... `mov esp,ebp` / `pop ebp` | more locals. N is the sum of variables **and** temporaries | 0x0044124a |
| `mov eax,[ebp+8]` before each member access | a member function. `this` is the first argument, on the stack | 0x0041db24 |
| `push arg` / `push this` / `call` / `add esp,8` | `Method(arg)`. Arguments are pushed from the last to the first | 0x0044115f |
| `pop ecx` after a call | one argument was pushed, here only `this` | 0x0041d076 |
| a call with arguments and **no** `add esp` or `pop ecx` after it | the function is `__stdcall`: a Windows or an `Afx...` function | 0x00410b24 |
| `mov al,[eax+13eh]` then `ret` | `char State() { return fState; }` | 0x0041db24 |
| `movzx eax, byte ptr [..]` | the field is `unsigned char` | 0x0044ca43 |
| `movzx eax, word ptr [..]` compared with an `int` | the field is `unsigned short` | 0x0041e4c8 |
| `movsx eax, word ptr [..]` | the variable is `short` | 0x0044124a |
| `xor edx,edx` / `mov [eax+142h],edx` | a 4-byte field is set to 0 | 0x0041cef4 |
| `mov byte ptr [..],0`, `mov word ptr [..],0` | a `char` or `short` field is set to 0 | 0x0041cef4 |
| `add eax,18h` / `ret` after `mov eax,[ebp+8]` | `return &fBounds;` | 0x0041e4bd |
| index * 10 as `add eax,eax` / `lea eax,[eax+eax*4]`, plus a field | `fConnections[n]`, elements of 10 bytes | 0x0041e697 |

**First check when it differs:** a wrong offset is a wrong header, not a wrong function. Look in the header, not in the code.

## 4. Values: char, conditions, `? :`

| you see | write | matched at |
|---|---|---|
| `mov al,1` / `xor eax,eax` before `ret` | `return 1;` / `return 0;` in a function that returns `char` | 0x0041db1d, 0x0044ca13 |
| compare / `setb al` / `and eax,1` / `mov [..],al` | `fState = a < b;` plain, with no `? :` | 0x00442ac3 |
| `xor ebx,ebx` **before** the call or compare, then a jump over `inc ebx` | `x = (condition) ? 0 : 1;` | 0x004411aa |
| `mov al,1` before the compares, then a jump over `dec eax` | `return (condition) ? 1 : 0;` | 0x0044124a (`cRect::IsEmpty`) |
| `mov al,1` / `cmp [edx+3ah],0` / `jne` over `dec eax` / `ret` | `return p->v ? 1 : 0;` | 0x0044ebe5 |
| two compares, `xor eax,eax` / `jmp` / `mov eax,1`, then `mov [..],al` | `fState = a && b;` (also with two or more parts, `\|\|`) | 0x004411aa |
| the first compare jumps with `je` to the end, the second too | `if (a && b)` | 0x0044cc85 |
| the first compare jumps with `jne` into the block | `if (a \|\| b)` | 0x004411aa |
| `sub eax,edx` / `test eax,eax` / `jle` | the difference is a value of its own: `Width() > 0` with an inline `Width()` | 0x0044124a |

The program loads the result for "true" (0 or 1) and
corrects it when the condition is false. So `? 0 : 1` begins with `xor`, `? 1 : 0` begins with `mov 1`.
**First change when the ending is `setcc` and you have jumps:** remove the `? :`. The other way round: add it.

Two ways to write a return change the length: `return 0;` in the middle gives its own `pop`/`ret` in a small function (0x0041e6cf).
Use early `return`s when the exe has more than one `ret`.

## 5. Classes: constructor, destructor, virtual functions

| you see | write | matched at |
|---|---|---|
| call of the base constructor, `mov [eax],vtable`, then the fields | a constructor. Do not write the table, only `: cBase(p)` | 0x00440e20 |
| only `push this` before the base constructor | the base has a constructor with no argument, `: cGadget()` or nothing | 0x00447d38 |
| `mov eax,[4a4330]` / `inc dword ptr [eax]` before `return this` | nothing. The compiler counts objects for exceptions | 0x00440e20 |
| `add esp,-4` / `mov eax,[ebp+0Ch]` / `mov [esp],eax` / `push this` | a `cPoint` is passed **by value** | 0x00440e20 |
| the same argument with a plain `push [ebp+0Ch]` | a pointer or a number is passed | 0x00440e69 |
| `add esp,-8` / `push` / `lea eax,[esp+4]` / `call 411a0f` | a `cRect` is passed by value; its copy constructor calls a function | 0x0044124a |
| `push this` / `mov eax,[ebp+8]` / `mov eax,[eax]` / `call [eax+0Ch]` | a virtual call: `Redraw();`. Place in the table = 0Ch / 4 = 3 | 0x0044115f |
| `cmp [ebp+8],0` / `dec count` / base destructor / `test [ebp+0Ch],1` / `call 482850`, and **no** `mov [eax],vtable` | **nothing.** The compiler wrote this destructor, because the base has a virtual one | 0x00440efc |
| `dec count` comes **first**, and `mov [eax],vtable` is there | a destructor of your own: `virtual ~cXxx();`, also when its body is empty | 0x00447d94 |
| `push 3` / `push pointer` / `call destructor` | `delete pointer;`. The class has a destructor that is not virtual | 0x00441355 |
| `xor eax,eax` / `mov [global],eax` after it | `sFrames = 0;` | 0x00441355 |
| `push size` / `call 4828e0` / `test eax,eax` / `je`, the constructor, `dec count` | `sFrames = new cFrameSet(1029);`. The size is the size of the class | 0x00440f2c |
| `mov eax,table` / `call 47dacc` at the start, `mov fs:[0],eax` at the end | nothing. A function with `new` of a class, or with an object to destroy, gets it | 0x00440f2c |
| `mov word ptr [ebp-14h],14h` | nothing. The step number for exceptions | 0x00440f2c |
| a virtual table entry 0x00482cb8 | a pure virtual function: `= 0` | the table of `cGadget` |

**Where the compiler puts the functions it writes:** a destructor of its own, type records and inline functions stand behind the
file's own functions, each at an address that divides by 4. When a base's type record comes from several files, the last one stays.

**The virtual table** has all virtual functions of the base in the base's order, then new ones. `tables/vtables.csv` gives it.
A place that has the same address as the base's place is inherited: do not declare it.
A wrong table shows up as a wrong number in `call [eax+N]`, far away from its cause.

**First change when a constructor differs:** by value or by pointer; then what the base constructor takes.

## 6. Small inline functions: points and rectangles

Long runs of `mov ax,[..]` / `mov [ebp-N],ax` are inline functions of `cPoint` and `cRect`. Each result is a temporary of its own.
Do not copy the moves by hand. Use the operators from `include/cPoint.h`:

| you see | write | matched at |
|---|---|---|
| many 2-byte moves, `sar eax,1` / `jns` / `adc eax,0` twice, then a 4-byte store to `[edx+14h]` | `fPos = p - fBounds.Center();` | 0x0044c85c |
| the same through a pointer that a call gave | `fPos = p - sFrames->Bounds(1).Center();` | 0x00440fd7 |
| `add eax,14h`, `add eax,18h`, copy, four sums, `call 41195a`, copy, `call 411c6f` | `r = *clip & (fBounds + fPos);` | 0x0044124a |
| four times `push 0`, address, `call 41195a` | `cRect r;` or a `cRect` field in a constructor | 0x0044124a, 0x0041d076 |
| `mov [ebp-28h],eax` / `mov edx,[ebp-28h]` / two 4-byte moves through `ecx` | `fBounds = sFrames->Bounds(1);` with the inline `operator=` | 0x00440f2c |
| `sar eax,1` / `jns` / `adc eax,0` | `/ 2` of a signed number | 0x0044c85c |

**A rule behind this:** an inline function that takes a reference keeps the address in a temporary when it is not a local variable.
An extra `mov [ebp-N],eax` / `mov eax,[ebp-N]` for an address says: here an inline function was called with a reference.
Nothing of the kind: here was a plain pointer or a structure copy by the compiler.
Order in memory is vertical, horizontal; order of arguments is horizontal, vertical.

## 7. Loops

| you see | write | matched at |
|---|---|---|
| `xor eax,eax` / `mov [i],eax` / address of the array in a second variable / body / `inc [i]` / `add [second],size` / compare / `jl` | `for (i = 0; i < 4; i++) field[i] = 0;` The second variable is made by the compiler. Do not write it | 0x0041d076 |
| no jump to the compare before the first round | the limit is a constant and the first round is sure | 0x0041d076 |
| `jmp` to the compare first | the limit is not a constant | 0x0041e4c8 |
| `cmp eax,[i]` / `jg` where you wrote `i < n` | the same thing. The operand that needs `movzx` is loaded first | 0x0041e4c8 |
| `movzx eax,[count]` / `cmp eax,[n]` / `jg` past a `return` | `if (fConnectionCount <= n) return 0;` | 0x0041e6cf |

**First change when the second counter is missing in yours:** the switch `-Ov`. Then: is it really an array indexed by the counter?

## 8. switch

| you see | write | matched at |
|---|---|---|
| `sub al,1` / `jb` / `je` / `dec al` / `je` / `dec al` / `je` / `jmp` | `switch` over an `unsigned char` with few cases, here 0, 1, 2, 3 | 0x0044cc85 |
| `cmp eax,5` / `ja` / `jmp [eax*4+table]`, and the table right behind it | `switch` with six cases, 0 to 5. The table is part of the function: count its bytes | 0x00442ac3 |

A disassembler shows the table as nonsense instructions. The blocks stand in the order of the `case`s in the source. When yours stand
in another order, move the cases. A `jmp` to the end of the switch at the end of a block is `break`.

## 9. Floating point

| you see | write | matched at |
|---|---|---|
| `call` / `fstp qword ptr [ebp-8]` | `double a = Input(0);` | 0x0044cc85 |
| `fld` / `fadd` / `fstp qword ptr [eax+146h]` | `fNumber = a + b;` with `double` | 0x0044cc85 |
| `fcomp dword ptr [address in the code]` | compare with a constant. It stands behind the function and belongs to it, 4 or 8 bytes | 0x004411aa |
| `fnstsw ax` / `sahf` / `jbe`, `je`, `jae` | a compare. The jump is the opposite of the condition: `jbe` is `if (a > b)` | 0x0044cc85 |
| `fld [b]` / `fcomp 0` / `jbe` / `fld [b]` / `jmp` / `fld [b]` / `fchs` | `ABS(b)`, a macro `((x) > 0.0 ? (x) : -(x))` | 0x0044cc85 |
| `fdivr qword ptr [constant]` | `BIGGEST / ABS(b)` | 0x0044cc85 |
| `fcompp` | both sides are on the stack: two expressions are compared. **The left side of the source is computed first** | 0x0044cc85 |
| two 4-byte moves of 0 or of odd numbers into a `double` field | `fNumber = 0.0;`, `fLastInputs[i] = -8.888e-88;` | 0x0041cef4, 0x0041e50a |

A constant is 4 bytes when a `float` can hold it exactly (0.0, 1.0). Else it has 8 (1.797693e+308). To read one:
`python3 -c "import struct;print(struct.unpack('<d', struct.pack('<II', 0xff61b241, 0xaddc4a11)))"` (low half first).

## 10. Text, four-letter codes, static data

| you see | write | matched at |
|---|---|---|
| `mov [eax+4],72646441h` | `fType = 'Addr';`. The letters stand in the exe in reading order | 0x00440e20 |
| `push address` of a text in the data section | the text itself: `sprintf(text, "a text with %s", name);` | 0x00410b24, 0x004111b3 |
| `add esp,-100h` / `lea eax,[ebp-100h]` | `char text[256];` | 0x00410b24 |
| `call 4847a5` / `mov [ebp-4],eax` / `cmp [ebp-4],0` / `jne` | `void* p = LockResource(..); if (!p) ...` | 0x004109a9 |
| `inc word ptr [global]` | `sCount++;` on a `short` | 0x00440f2c |
| `dec word ptr [g]` / `cmp word ptr [g],0` | two statements: `sCount--; if (sCount == 0)` | 0x00441355 |
| `dec word ptr [g]` / `mov ax,[g]` / `test ax,ax` | `if (--sCount == 0)`. Compiled only; the gadgets do not have it | |
| `movzx eax,[eax+141h]` / `movzx eax,[eax+49a278h]` | a table: `sFrameTable[fFrame]`, `static unsigned char sFrameTable[8] = { .. };` | 0x0044ca43 |
| at the end of a file: a function that calls a constructor for an address in the data, and one with `push 2` | nothing. The file has an object as a static variable: `cPointSet cNumberCruncher::sPoints;` | 0x0044cf79, 0x0044cfa7 |

Order of static variables in memory is the order of their definitions in the source file. `cAndGate` has the counter first, then the
pointer (0x004a30ec, 0x004a30f0); `cNumberCruncher` has the pointer first (0x004a3268, 0x004a326c). **No tool finds a wrong
order of variables without a start value**: there is nothing to compare. Take the order from the addresses that the card shows.

## 11. Not found in the exe yet

Compiled with `-3 -r- -k-`. No place in the exe is matched with them. Test them before you trust them.

| source | gives |
|---|---|
| `switch` over 7 far values | first `cmp` with the middle value, `jg`, `je`, then chains of `sub` / `je` |
| `while (*s) { .. }` | `jmp` to the compare first; `do .. while` has no jump first |
| `a += c` with `short a`, `char c` | `movsx eax, byte` / `add word ptr [a],ax` |
| `!(char)(a && b)` | `cmp eax,1` / `sbb eax,eax` / `neg eax` |

Not worked on here: message maps of windows, `catch`, functions of MFC.

## 12. What to change first

1. Very many differences, or the length is far off: address, size, switches.
2. A number behind `[eax+`: the header.
3. `add esp,-N` differs, the rest is equal: a temporary is missing or too many. See section 6, then count your variables.
4. A call where you have moves, or moves where you have a call: an inline function in the header must be a real one, or the reverse.
5. `movzx` against `movsx`: signed or unsigned, in the header.
6. One jump goes to another place: a statement stands on the wrong side of a `}`. That was the only fault in the first try of
   0x0044cc85: one `if` belonged outside the block.
7. Only then try other spellings, three to eight at a time. No progress after two rounds: write `OPEN` and stop.

## 13. Twins: files that are copies

`tools/next.py` prints a card for each such file, with every number that differs. Four are done and show how little changes. The numbers are
four letters, a resource number, a name number and an operation.

| done | first function | copied from | what differs |
|---|---|---|---|
| `cMultiplier` | 0x0044bc00 | `cAdder` | three numbers |
| `cDivider` | 0x00446504 | `cAdder` | three numbers |
| `cOrGate` | 0x0044e464 | `cAndGate` | three numbers and one line in `Update` |
| `cXorGate` | 0x0045cd70 | `cAndGate` | three numbers and one line in `Update` |

Correct the comments of the copy too: the addresses in the header and what the class does. `cSticker1` is the pattern for the other stickers.
For `cNotGate`, `cHeart` and the other classes with base `cGadget`, start from `src/gadgets/cComparison.cpp`.

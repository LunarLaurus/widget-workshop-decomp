# Writing source that matches: lessons from the first 380 functions

Compiler: the Borland C++ `BCC32.EXE` described in `docs/TOOLCHAIN.md` (it reports itself as 4.52). Method: read one function in
your own copy of the executable, write plain C++, put the switch set and the size in the header
(`// 0xADDR OPEN flags=... size=N`), and let the checkers decide. Names that spell an address (`fn_XXXXXXXX`, `g_XXXXXXXX`) resolve to
that address in the gate. Mark guessed types `// GUESS`. Nothing here is a rule of the original programmers: it is what reproduced
the bytes.

## Switch sets

- `-3` alone and `-3 -r-` differ whenever a value stays in a local across a call, or a register variable would be chosen. Try `-3 -r-`
  first for anything with locals and calls: most constructors, destructors and hubs used it.
- `-3 -O1` gives a frameless function (no `push ebp / mov ebp,esp`), needed by tiny Win32 stubs.
- A size mismatch is often only an imm8 against imm32 width. Set the header size to the true size.
- When one source matches under several sets, record the shortest.

## Calling conventions

- A `ret N` at the end means `__stdcall` on the function itself.
- Callees in the import thunk region (0x484799 to 0x485090) are `__stdcall`: declare them so, or the compiler adds a `pop ecx` the
  original lacks. Some local functions are `__stdcall` too: look for `ret N` in the callee.
- `mov ax,[ebp+N]; push eax` means a `short` parameter to a callee prototyped `short`.
- A wrapper `int r = B(A(p) + K, a); return r;` with `-3 -r-`: the local held in memory is what defers the stack cleanup of the first
  call into the second call's `add esp,8`.

## Frames and accessors

- A 10-byte accessor that has `push ebp / mov ebp,esp` is a member function: `struct S { RTC* fn(); }; RTC* S::fn() { ... }`. A plain
  function compiles shorter.
- Locals declared later get lower stack addresses: the slot order is the declaration order.
- `return r = *q;` leaves eax untouched and adds a temp slot. `a = b = 0;` stores right to left.
- A chain `p->f4 = p->f8 = p->fc = 0;` can share one zero register. Two adjacent separate stores did not (two functions stay open
  because of this).

## By-value class arguments

- `add esp,-4; mov eax,[arg]; mov [esp],eax` for a 4-byte by-value argument means a class with one `int` member and an inline copy
  constructor: `struct Key { int i; Key(const Key& o) { i = o.i; } };`. A plain struct pushes directly; an out-of-line copy
  constructor is called by name. The 8-byte version gives `add esp,-8` and two stores.
- A by-value struct of two shorts is a struct parameter, not two `short` arguments.
- Stack temporaries in one branch of an `if` are often the parameters of an inline member function called in that branch.

## Conditions and inline helpers

- `--cnt == 0` compiles to a load and test. The two-statement form `--cnt; if (cnt == 0)` gives `dec word; cmp word,0`.
- `sete al; and eax,1; test al,al` is an inline `char isEmpty() { return b == 0; }` member called in an `if`.
- `if (!(n = f()))` gives `test eax,eax` after the store; `n = f(); if (n == 0)` reloads and compares memory. Writing
  `if ((w = p->vt->f10(p, a)) != 0)` gave the same `test`.
- An empty `if (p->f) { }` still emits its `cmp`; a bare comparison statement does not.
- A helper written `if (t == 0) return 0; return t->f4;` matches where the ternary form does not.
- `seta` and `ja` mean an unsigned compare. A `while` loop with `break` matched the hoisted-test shape.
- Comparing a pointer parameter against several static objects gives the `mov eax, imm; cmp eax,[p]` chain.

## Fields

- Offsets that are not naturally aligned need `#pragma pack(1)` around the struct.
- Pad members (`char pad_04[0x24];`) are the way to reach a field at a given offset.

## Constructors and destructors

- Constructor: store the vtable (`p->vt = (Vt*)g_XXXXXXXX;`), `++*g_004a4330;` for each object constructed (the counter lives behind a
  pointer), base constructors called in order.
- Destructor with a delete flag: `--*g_004a4330; if (p) { p->vt = ...; if (flags & 1) { t = p; fn_00482850(t); } }`. The temp is
  needed: it reproduces `mov [ebp-4],eax; push [ebp-4]`. `0x482850` is operator delete. An inline `release(void* t)` wrapper around the
  delete reproduced one size where the direct call did not.
- A virtual call is `p->vt->fN(p)` with the vtable declared as `void* s[N]; void (*fN)(Obj*);`.
- Families of constructors and destructors share one source shape; one generator wrote the members and the gate judged each.

## Hubs

- A string class `Str { char* f0; int f4; int f8; }` (buffer, length, capacity), run-time class record accessors, per-thread table
  attach and detach, a hash table slot lookup, Mac-style Rect and Point emulation with `short` members.

## Exception-frame functions

- A function that starts with the exception-frame prologue (`mov eax,table; call __InitExceptBlock`) calls names the compiler invents
  (`@$bnew$qui` for `new`, `@Tab@$bctr$qi` for a class constructor, a type descriptor `@$xt$...`). Declare the class and write `new Tab(id)`;
  the names come out of the compiler. `tools/symbols_list.py` reads where the original calls them and writes `.reddington/symbols.toml`;
  the gate takes it with `--symbols` and compares the exception table by content. A class constructor must be declared with the same
  spelling in every source that calls it.

- A local with an inline constructor that sets two shorts reproduces the `mov word [ebp-x],0` pairs. An inline wrapper with
  `if (p == 0) return 0;` reproduces the temp copy and the inverted branch. `__stdcall` is needed for callees that pop their own
  argument. Temp slots follow declaration order, so declare the locals at the top of the function in the original order.
- A class used by `delete` needs the same number of destructible levels as the original (the counter drops by that many), so add base
  classes. Class names must be unique per class across sources, or the symbol map reports a conflict.
- Win32 imports in the thunk region are declared `extern "C" __stdcall` in the source.

- A local object with an out-of-line constructor and destructor needs `~Dc();` declared in the class or the destructor is inlined; its
  scope must end exactly where the original calls the destructor, so put it in an inner block.
- A virtual call on a local object is devirtualised unless the virtual functions live in a base class (`struct Dc : Handle`); then
  `(&dc)->s15(v)` gives `mov eax,[dc]; call [eax+0x3c]`.
- A triple copy (`mov [-0x40]; mov [-0x48]; lea eax,[-0x48]`) is `member = Pt(raw)` with `Pt` a class whose inline constructor takes a
  by-value `Raw` struct: the by-value argument is copy one, the constructor parameter is copy two.
- An inline wrapper method adds a parameter temporary; call the import directly if the original has none.

- A local of a class with an inline constructor shows as vptr stores and an `inc [count]` per level; the number of `inc` and `dec`
  before and after the out-of-line call says which level of an inline chain makes it. To get a virtual call on a local object instead of a
  direct one, do not override the function in the local's class. A constructor and destructor pair needs the class to declare its
  destructor (`~View();`) or the final `inc [count]` is missing.

- A `new T(args)` followed by `dec [counter]` is an inline derived constructor `struct T : TBase { T(args) : TBase(args) { --*g_004a4330; } };`
  with the base constructor out of line. An inline constructor spills its pointer parameters unless they are references to lvalues
  (`Win*& w`); for the function's own pointer parameter that means writing a plain function, not a member.
- `Point& rp = *f(x); p = rp;` gives the spill and reload of a returned pointer; `Point t = f(x); p = t;` gives the direct struct-return
  copy. `(short)(double_expr)` calls `__ftol` by itself (do not declare it). Float literals (`2.0f`, `-1.0f`) land as constants after the
  function and count in the gate's header size, which is why `try_func.py` (it stops at the `ret`) reports a smaller size.
- Locals declared at their point of use take slots in textual order; reusing an existing local for `item = new ...` matters for the frame.

- An inline `isEmpty` whose flag the original holds in `AL`: write the negated condition as one `if` with two returns,
  `char isEmpty() { if (!(right - left > 0 && bottom - top > 0)) return 1; return 0; }`, and call it directly as `if (r.isEmpty())`.
  The `||` form, a ternary, a named local, `1 - x`, `x ^ 1` and `register char` all give a stack slot or different code.

- A `for` loop whose body has no `break` does come out as `jmp test ... test at the bottom`; the top-tested shape in a loop that has
  breaks comes from the breaks. An unused declared local keeps its frame slot only when it is initialised (`int unusedLocal = 0;` reproduced
  an extra `push ecx`). In a predicate returning a double, `x ? 1.0 : 0.0` against `x == 0 ? 0.0 : 1.0` decides the `jne`/`je` layout. A
  `__stdcall` callee needs the keyword or a spurious `add esp` appears. `out->a = out->b = 0` reproduces a shared `edx` store with an `eax`
  reload. A frameless `-3 -O1` function also needs `-r-`.

- `if (c = call()) {` gives the `mov [c],eax; test` layout, where `c = call(); if (c)` gives `cmp [c],0`. A ternary assignment
  `p = a ? f(a) : f(g(b))` shares the store. A cast `(int)field == 0xffff` makes the compare use `movzx eax` and `cmp eax`, where the plain
  compare folds to `cmp word ptr`. `v %= m` against `v = v % m` changes how the divisor is loaded. A declared local `WinRect* rp = &r;`
  reproduces a pointer spill before a call.

- Loop shape rule: the compiler puts the first test of a `for` or `while` at the top (and repeats it at the bottom) when the counter and the
  bound are plain locals or parameters; when the counter is a member of a struct local (`st.n < count`, or a bound read through a pointer,
  `i < t->count`) it emits the bottom-test form `jmp test; body; test: cmp; jcc body`. `0x0043deda` keeps `struct Read { unsigned n; void* file; } st;`
  and writes `for (st.n = 0, dst = buf; st.n < count; st.n++, dst++)` with breaks; the plain locals `c` and `dst` declared after the struct matter,
  because a struct member for `dst` changes the store order. `0x0047ba7e` keeps two system values in `struct Version { unsigned v; unsigned w; }`.
  No `goto` is needed. `if (c = vcall(...))` (an assignment in the condition) gives the `test eax,eax` layout for the whole
  `o->vt->f16(o, a)` family; `return !(a || b || c)` gives a three-way status test; `fn(p->f10 = expr)` reuses `eax`; `f()->field` gives the
  pointer temporary spill (no named local).

- `return a && b;` as a value and `a && b ? 1 : 0` give different joins; use the plain form when the original returns the value. A callee
  that returns `unsigned short` into an int-returning function gives `movzx eax,ax`. `if (!(o->f14 = call()))` is the assign-and-test form.
  `return r ? r : 2` gives the conditional with `r` kept. `-3 -O1 -r-` fits frameless `void` helpers.

- The flag idiom of `isEmpty` carries over to other predicates: an inline `short f(short v) { if (!(v != 0)) return 1; return 0; }` gives
  `mov ax,1 ... dec eax` for a toggle. `p == 0 ? -1 : p - base` shares the join. Two `char x[260]` locals give `add esp,0xfffffdf8`. A
  `__stdcall` callee needs the keyword in every caller as well as in its own definition.

- The order of `case` labels in the source decides the body layout of a `switch`: put the case with the call first when the original does.
  `return !(a == 0 && p->f)` gives the `xor` and `mov 1` join. An unused `int` parameter gives a plain `push ebp` frame in an otherwise
  frameless body. `(unsigned short)((x >> 16) & 0xffff)` is `HIWORD`. Bit tests on a creation record go through the 32-bit style `dword`
  (`style & 0x800000`), not a separate byte member. `-3 -O1 -r-` frameless helpers keep their locals `esp`-relative.

- A destructor of a reference-counted shared resource is `g_cnt--; if (g_cnt == 0) { ++*counter; release(g_res, 3); g_res = 0; }` plus the
  members of the class. A struct returned through a hidden pointer, written as a local `Pair p; p.a = ..; p.b = ..; *out = p; return out;`,
  reproduces the copy through the temporary. `void f(int a) {}` is the 5-byte frame-only function.

- Two adjacent dwords that are zeroed with `xor edx,edx` and two stores, with no reload of the pointer, are one `double` member written as
  `p->f146 = 0;` (this closed `0x41cef4` and `0x41e50a`, parked since the start). A table of such members filled with one constant is
  `*p = -8.888e-88;` in `for (p = o->values; o->count > i; i++, p++)`. An int converted to a double through a `double* out` is the number
  parser shape. `#include <stdlib.h>` with `abs(x)` gives the intrinsic `cdq / xor / sub`.

- An unreachable `return 0;` after an `if (...) return ...; else return 0;` makes the compiler emit a second, dead `xor eax,eax / pop ebp / ret`
  tail, as in `0x0043aef3`. A function can end in a `ret` and still be too short: check what sits right after the declared end. A declared
  size that stops at a `ret` is not proof that the function stops there.

## Parked functions and what was already tried

Open and worked on: `0x45e808` (a `!call()` value
computed with `sbb`/`neg` and then tested; every spelling folds it), `0x43c942` (the Point temporary copy layout, 86.7%), `0x45f605` (an item at `node+8` reached by `add eax,8`, a pointer-to-subobject conversion), `0x432229` (`add ax,0xffe2` as a
16-bit immediate), `0x45af79` and `0x442e22` (the Size and Point copy chains), `0x43cc9b` (the order of two frame slots: a converted copy
built before the handle test). The two that were parked longest, `0x41cef4` and `0x41e50a`, fell to the double-member insight; the lesson
is to question the declared type of adjacent members before trying more switches. Tried without result on the first two before that: `-Z`,
`-O1 -Z`, `-O2 -Z`, `-Oe`, `-Ob`, `-Oc`, `-Oi`, `-Ol`, `-Om`, `-Op`, `-Ov`, `-rd` and combinations, split and chained stores, an inline
`zero()` and an inline `set(int v)`.

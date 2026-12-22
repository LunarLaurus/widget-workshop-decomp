// 0x0047b2cc MATCH flags=-3 -r- size=91
// refs: 0x0046b8e4 0x0046b93f, data 0x004a4330
struct Tbl { int f0; int* buckets; int size; };  // GUESS
struct Obj { char pad_00[0x1c]; Tbl tbl; char pad_28[0x10]; int f38; int f3c; int f40; };  // GUESS
extern int* g_004a4330;
extern void fn_0046b8e4(void*, int);  // GUESS
extern void fn_0046b93f(Tbl*, int, int);  // GUESS: sets the number of buckets
Obj* fn_0047b2cc(Obj* o, int a, int b, int c)  // GUESS: a constructor
{
    fn_0046b8e4(o, 10);
    fn_0046b8e4(&o->tbl, 4);
    fn_0046b93f(&o->tbl, 7, 0);
    o->f38 = a;
    o->f3c = b;
    o->f40 = c;
    ++*g_004a4330;
    return o;
}

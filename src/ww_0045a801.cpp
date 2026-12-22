// 0x0045a801 MATCH flags=-3 -r- size=211
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_0049c0d4 guard, g_004a33c8 the table, id 0x417

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_0049c0d4;
extern cFrameSet* g_004a33c8;
struct Foo;
extern void fn_0041db6c(Foo*, int);
extern void fn_0045a7e8();
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    char pad3[4]; void (*cb)(); char b33; char b34;
};

void fn_0045a801(Foo* p)
{
    if (g_0049c0d4 == 0) {
        g_004a33c8 = new cFrameSet(0x417);
    }
    g_0049c0d4++;
    fn_0041db6c(p, 0x417);
    p->f4 = 0x78427854;
    Pair* r1 = fn_00422a68(g_004a33c8, 0x1);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x7eb;
    p->b34 = 1;
    p->cb = fn_0045a7e8;
    p->b33 = 2;
}

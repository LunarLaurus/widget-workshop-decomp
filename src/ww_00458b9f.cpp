// 0x00458b9f MATCH flags=-3 -r- size=263
// refs: 0x00422940 constructor of the table class, g_004a33a0 guard, g_004a33a4 the table, id 0x419

struct Pair { int a; int b; };  // GUESS
struct Cell {
    short x, y;
    Cell() { y = 0; x = 0; }
};  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a33a0;
extern cFrameSet* g_004a33a4;
struct Reg { char d[4]; };  // GUESS
extern Reg g_004a33a8;
extern void fn_0041141f(Reg*, int);
extern void fn_00458b74();
extern void fn_00459297(struct Foo*);
struct Foo;
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; Pair p20; short s28; char c2a;
    char pad3[4]; void (*cb)(); char b33;
};

void fn_00458b9f(Foo* p)
{
    if (g_004a33a0 == 0) {
        Cell cell;  // GUESS: an unused local whose inline constructor clears two shorts
        g_004a33a4 = new cFrameSet(0x419);
        fn_0041141f(&g_004a33a8, 0x419);
    }
    g_004a33a0++;
    p->f4 = 0x68437453;
    Pair* r1 = fn_00422a68(g_004a33a4, 0x1);
    p->p18 = *r1;
    Pair* r2 = fn_00422a68(g_004a33a4, 0x2);
    p->p20 = *r2;
    p->c2a = 1;
    p->s28 = 0x7fc;
    p->cb = fn_00458b74;
    p->b33 = 2;
    fn_00459297(p);
}

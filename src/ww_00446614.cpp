// 0x00446614 MATCH flags=-3 -r- size=211
// refs: 0x00422940 constructor of the table class, g_004a31d4 guard, g_004a31d0 the table, id 0x3e9

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a31d4;
extern cFrameSet* g_004a31d0;
struct Reg { char d[4]; };  // GUESS
extern Reg g_004a31d6;
extern void fn_0041141f(Reg*, int);
extern void fn_004407eb(int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
};

void fn_00446614(Foo* p)
{
    if (g_004a31d4 == 0) {
        g_004a31d0 = new cFrameSet(0x3e9);
        fn_0041141f(&g_004a31d6, 0x3e9);
        fn_004407eb(0x3e9);
        fn_004407eb(0x44d);
    }
    g_004a31d4++;
    p->f4 = 0x706f7244;
    Pair* r1 = fn_00422a68(g_004a31d0, 0x1);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x3e9;
}

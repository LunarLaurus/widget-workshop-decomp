// 0x00444218 MATCH flags=-3 -r- size=203
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_004994dc guard, g_004a316c the table, id 0x411

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004994dc;
extern cFrameSet* g_004a316c;
struct Reg { char d[4]; };  // GUESS
extern Reg g_004a3170;
extern void fn_0041141f(Reg*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    char pad3[0x141 - 0x2b]; char b141; int f142;
};

void fn_00444218(Foo* p)
{
    if (g_004994dc == 0) {
        g_004a316c = new cFrameSet(0x411);
        fn_0041141f(&g_004a3170, 0x411);
    }
    g_004994dc++;
    p->f4 = 0x72746e43;
    Pair* r1 = fn_00422a68(g_004a316c, 0x2);
    p->p18 = *r1;
    p->b141 = 2;
    p->s28 = 0x7f1;
    p->f142 = 0;
}

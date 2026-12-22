// 0x0045813c MATCH flags=-3 -r- size=228
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_004a3390 guard, g_004a3394 the table, id 0x3ec

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a3390;
extern cFrameSet* g_004a3394;
struct Reg { char d[4]; };  // GUESS
extern Reg g_004a3398;
extern void fn_0041141f(Reg*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    char pad3[0x142 - 0x2b]; int f142;
    char pad4[0x197 - 0x146]; int f197; int f19b; char b19f;
};

void fn_0045813c(Foo* p)
{
    if (g_004a3390 == 0) {
        g_004a3394 = new cFrameSet(0x3ec);
        fn_0041141f(&g_004a3398, 0x3ec);
    }
    g_004a3390++;
    p->f4 = 0x68637457;
    Pair* r1 = fn_00422a68(g_004a3394, 0x1);
    p->p18 = *r1;
    p->b19f = 2;
    p->f142 = p->f19b = p->f197 = 0;
    p->c2a = 1;
    p->s28 = 0x3ec;
}

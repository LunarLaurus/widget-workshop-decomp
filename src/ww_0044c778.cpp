// 0x0044c778 MATCH flags=-3 -r- size=228
// refs: 0x00422940 constructor of the table class, g_004a326c guard, g_004a3268 the table, id 0x3fc

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a326c;
extern cFrameSet* g_004a3268;
struct Reg { char d[4]; };  // GUESS
extern Reg g_004a326e;
extern void fn_0041141f(Reg*, int);
extern void fn_004407eb(int);
#pragma pack(1)
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    int f2b;
    char pad3[0x13d - 0x2f]; char b13d;
    char pad4[0x141 - 0x13e]; char b141;
    char pad5[0x197 - 0x142]; char b197;
};
#pragma pack()

void fn_0044c778(Foo* p)
{
    if (g_004a326c == 0) {
        g_004a3268 = new cFrameSet(0x3fc);
        fn_0041141f(&g_004a326e, 0x3fc);
        fn_004407eb(0x3fc);
    }
    g_004a326c++;
    Pair* r1 = fn_00422a68(g_004a3268, 0x5);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x1f5;
    p->f2b = 0;
    p->b13d = 1;
    p->b141 = 0;
    p->b197 = 1;
}

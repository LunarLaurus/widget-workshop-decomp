// 0x00443994 MATCH flags=-3 -r- size=199
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_004a315c guard, g_004a3160 the table, id 0x402

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a315c;
extern cFrameSet* g_004a3160;
struct Reg { char d[4]; };  // GUESS
extern Reg g_004a3164;
extern void fn_0041141f(Reg*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    char pad3[0x13d - 0x2b]; char b13d;
};

void fn_00443994(Foo* p)
{
    if (g_004a315c == 0) {
        g_004a3160 = new cFrameSet(0x402);
        fn_0041141f(&g_004a3164, 0x402);
    }
    g_004a315c++;
    p->f4 = 0x766e6f43;
    Pair* r1 = fn_00422a68(g_004a3160, 0x1);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x7e4;
    p->b13d = 1;
}

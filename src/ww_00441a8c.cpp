// 0x00441a8c MATCH flags=-3 -r- size=199
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_004a30f8 guard, g_004a30fc the table, id 0x401

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a30f8;
extern cFrameSet* g_004a30fc;
struct Reg { char d[4]; };  // GUESS
extern Reg g_004a3100;
extern void fn_0041141f(Reg*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    char pad3[0x13d - 0x2b]; char b13d;
};

void fn_00441a8c(Foo* p)
{
    if (g_004a30f8 == 0) {
        g_004a30fc = new cFrameSet(0x401);
        fn_0041141f(&g_004a3100, 0x401);
    }
    g_004a30f8++;
    p->f4 = 0x6f567241;
    Pair* r1 = fn_00422a68(g_004a30fc, 0x1);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x7d3;
    p->b13d = 1;
}

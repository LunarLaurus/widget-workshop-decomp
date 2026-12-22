// 0x0044dc58 MATCH flags=-3 -r- size=199
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_004a3288 guard, g_004a328c the table, id 0x400

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a3288;
extern cFrameSet* g_004a328c;
struct Reg { char d[4]; };  // GUESS
extern Reg g_004a3290;
extern void fn_0041141f(Reg*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    char pad3[0x13d - 0x2b]; char b13d;
};

void fn_0044dc58(Foo* p)
{
    if (g_004a3288 == 0) {
        g_004a328c = new cFrameSet(0x400);
        fn_0041141f(&g_004a3290, 0x400);
    }
    g_004a3288++;
    p->f4 = 0x72636e31;
    Pair* r1 = fn_00422a68(g_004a328c, 0x1);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x7d5;
    p->b13d = 1;
}

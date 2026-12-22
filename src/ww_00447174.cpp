// 0x00447174 MATCH flags=-3 -r- size=182
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_00499934 guard, g_004a31dc the table, id 0x418

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_00499934;
extern cFrameSet* g_004a31dc;
extern void fn_004407eb(int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
};

void fn_00447174(Foo* p)
{
    if (g_00499934 == 0) {
        g_004a31dc = new cFrameSet(0x418);
        fn_004407eb(0x418);
    }
    g_00499934++;
    p->f4 = 0x6c506e44;
    Pair* r1 = fn_00422a68(g_004a31dc, 0x1);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x7ee;
}

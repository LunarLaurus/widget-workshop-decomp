// 0x00440880 MATCH flags=-3 -r- size=175
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_00498ed0 guard, g_004a30e8 the table, id 0x3f9

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_00498ed0;
extern cFrameSet* g_004a30e8;
extern void fn_004407eb(int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28;
};

void fn_00440880(Foo* p)
{
    if (g_00498ed0 == 0) {
        g_004a30e8 = new cFrameSet(0x3f9);
        fn_004407eb(0x3f9);
    }
    g_00498ed0++;
    p->f4 = 0x74726168;
    Pair* r1 = fn_00422a68(g_004a30e8, 0x1);
    p->p18 = *r1;
    p->s28 = 0x3f9;
}

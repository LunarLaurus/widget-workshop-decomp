// 0x00448844 MATCH flags=-3 -r- size=182
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_00499bc8 guard, g_004a3218 the table, id 0x3f2

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_00499bc8;
extern cFrameSet* g_004a3218;
struct Reg { char d[4]; };  // GUESS
extern Reg g_004a321c;
extern void fn_0041141f(Reg*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28;
};

void fn_00448844(Foo* p)
{
    if (g_00499bc8 == 0) {
        g_004a3218 = new cFrameSet(0x3f2);
        fn_0041141f(&g_004a321c, 0x3f2);
    }
    g_00499bc8++;
    p->f4 = 0x5f79654b;
    Pair* r1 = fn_00422a68(g_004a3218, 0x1);
    p->p18 = *r1;
    p->s28 = 0x3f2;
}

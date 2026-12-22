// 0x004506dc MATCH flags=-3 -r- size=182
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_0049af74 guard, g_004a32b4 the table, id 0x3ef

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_0049af74;
extern cFrameSet* g_004a32b4;
extern void fn_004407eb(int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
};

void fn_004506dc(Foo* p)
{
    if (g_0049af74 == 0) {
        g_004a32b4 = new cFrameSet(0x3ef);
        fn_004407eb(0x3ef);
    }
    g_0049af74++;
    p->f4 = 0x646e6172;
    Pair* r1 = fn_00422a68(g_004a32b4, 0x1);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x3ef;
}

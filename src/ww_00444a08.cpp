// 0x00444a08 MATCH flags=-3 -r- size=189
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_004a3178 guard, g_004a317c the table, id 0x3f1

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a3178;
extern cFrameSet* g_004a317c;
struct Reg { char d[4]; };  // GUESS
extern Reg g_004a3180;
extern void fn_0041141f(Reg*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
};

void fn_00444a08(Foo* p)
{
    if (g_004a3178 == 0) {
        g_004a317c = new cFrameSet(0x3f1);
        fn_0041141f(&g_004a3180, 0x3f1);
    }
    g_004a3178++;
    p->f4 = 0x6b6c4344;
    Pair* r1 = fn_00422a68(g_004a317c, 0x1);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x3f1;
}

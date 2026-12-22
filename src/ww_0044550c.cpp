// 0x0044550c MATCH flags=-3 -r- size=263
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, 0x0041141f registers an id, g_00499648 guard, g_004a31ac and g_004a31b0 the tables,
// g_004a31b4 the registry, ids 0x3f6 and 0x64

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
struct Reg { char d[4]; };  // GUESS
extern short g_00499648;
extern cFrameSet* g_004a31ac;
extern cFrameSet* g_004a31b0;
extern Reg g_004a31b4;
extern void fn_0041141f(Reg*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    char pad3[0x13d - 0x2b]; char b13d;
};

void fn_0044550c(Foo* p)
{
    if (g_00499648 == 0) {
        g_004a31ac = new cFrameSet(0x3f6);
        g_004a31b0 = new cFrameSet(0x64);
        fn_0041141f(&g_004a31b4, 0x3f6);
    }
    g_00499648++;
    p->f4 = 0x30316964;
    Pair* r1 = fn_00422a68(g_004a31ac, 0x1);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x3f6;
    p->b13d = 0x1;
}

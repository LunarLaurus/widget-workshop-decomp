// 0x00457604 MATCH flags=-3 -r- size=220
// refs: 0x00422940 constructor of the table class, g_0049bb98 guard, g_004a3384 the table, id 0x41b

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_0049bb98;
extern cFrameSet* g_004a3384;
struct Reg { char d[4]; };  // GUESS
extern Reg g_004a3388;
extern void fn_0041141f(Reg*, int);
extern void fn_004407eb(int);
struct Foo;
extern void fn_0041db6c(Foo*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28;
};

void fn_00457604(Foo* p)
{
    if (g_0049bb98 == 0) {
        g_004a3384 = new cFrameSet(0x41b);
        fn_0041141f(&g_004a3388, 0x41b);
        fn_004407eb(0x41b);
        fn_004407eb(0x47f);
    }
    g_0049bb98++;
    Pair* r1 = fn_00422a68(g_004a3384, 0x1);
    p->p18 = *r1;
    p->f4 = 0x706f7453;
    p->s28 = 0x7fb;
    fn_0041db6c(p, 0x41b);
}

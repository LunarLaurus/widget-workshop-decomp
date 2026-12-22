// 0x0044e944 MATCH flags=-3 -r- size=193
// refs: 0x00422940 constructor of the table class, g_004a32a4 guard, g_004a32a0 the table, id 0x3e8

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a32a4;
extern cFrameSet* g_004a32a0;
struct Reg { char d[4]; };  // GUESS
extern Reg g_004a32a6;
extern void fn_0041141f(Reg*, int);
extern void fn_004407eb(int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28;
};

void fn_0044e944(Foo* p)
{
    if (g_004a32a4 == 0) {
        g_004a32a0 = new cFrameSet(0x3e8);
        fn_0041141f(&g_004a32a6, 0x3e8);
        fn_004407eb(0x3e8);
    }
    g_004a32a4++;
    p->f4 = 0x646e6550;
    Pair* r1 = fn_00422a68(g_004a32a0, 0x1);
    p->p18 = *r1;
    p->s28 = 0x3e8;
}

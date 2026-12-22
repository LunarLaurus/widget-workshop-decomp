// 0x0044feec MATCH flags=-3 -r- size=180
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_0049ac40 guard, g_004a32b0 the table, id 0x3fe

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_0049ac40;
extern cFrameSet* g_004a32b0;
struct Foo;
extern void fn_0041db6c(Foo*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28;
};

void fn_0044feec(Foo* p)
{
    if (g_0049ac40 == 0) {
        g_004a32b0 = new cFrameSet(0x3fe);
    }
    g_0049ac40++;
    p->f4 = 0x746e6c50;
    Pair* r1 = fn_00422a68(g_004a32b0, 0xe);
    p->p18 = *r1;
    p->s28 = 0x7d0;
    fn_0041db6c(p, 0x3fe);
}

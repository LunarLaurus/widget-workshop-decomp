// 0x0044b534 MATCH flags=-3 -r- size=220
// refs: 0x00422940 constructor of the table class, g_0049a040 guard, g_004a324c the table, id 0x40c

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_0049a040;
extern cFrameSet* g_004a324c;
extern void fn_004407eb(int);
struct Foo;
extern void fn_0041db6c(Foo*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    char pad3[0x13d - 0x2b]; char b13d;
};

void fn_0044b534(Foo* p)
{
    if (g_0049a040 == 0) {
        g_004a324c = new cFrameSet(0x40c);
        fn_004407eb(0x40c);
    }
    g_0049a040++;
    p->f4 = 0x786c704d;
    Pair* r1 = fn_00422a68(g_004a324c, 0x1);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x7e9;
    p->b13d = 1;
    fn_0041db6c(p, 0x40c);
    p->v7();
}

// 0x0044d0b6 MATCH flags=-3 -r- size=237
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, 0x0041141f 0x00411f9a 0x004407eb register an id, 0x0044d726
// finishes the object, g_004a3274 guard, g_004a3278 the table, g_004a327c and g_004a3282 the registries, id 0x403

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
struct Reg { char d[6]; };  // GUESS
struct Reg2 { char d[8]; };  // GUESS
extern short g_004a3274;
extern cFrameSet* g_004a3278;
extern Reg g_004a327c;
extern Reg2 g_004a3282;
extern void fn_0041141f(Reg*, int);
extern void fn_00411f9a(Reg2*, int);
extern void fn_004407eb(int);
struct Foo;
extern void fn_0044d726(Foo*);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    char pad3[0x1a2 - 0x2b]; char b1a2;
};

void fn_0044d0b6(Foo* p)
{
    if (g_004a3274 == 0) {
        g_004a3278 = new cFrameSet(0x403);
        fn_0041141f(&g_004a327c, 0x403);
        fn_00411f9a(&g_004a3282, 0x403);
        fn_004407eb(0x403);
    }
    g_004a3274++;
    p->f4 = 0x504b6d4e;
    Pair* r1 = fn_00422a68(g_004a3278, 0xf);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x7d7;
    p->b1a2 = 0;
    fn_0044d726(p);
}

// 0x00449b82 MATCH flags=-3 -r- size=202
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, 0x0041141f registers an id, 0x0041195a constructor of a local
// box (four words), g_004a3230 guard, g_004a3234 the table, g_004a3238 the registry, id 0x427

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
struct Reg { char d[4]; };  // GUESS
struct Box {
    char d[8];
    Box(int a, int b, int c, int d);  // 0x0041195a GUESS
};
extern short g_004a3230;
extern cFrameSet* g_004a3234;
extern Reg g_004a3238;
extern void fn_0041141f(Reg*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28;
};

void fn_00449b82(Foo* p)
{
    Box box(0, 0, 0, 0);
    if (g_004a3230 == 0) {
        fn_0041141f(&g_004a3238, 0x427);
        g_004a3234 = new cFrameSet(0x427);
    }
    g_004a3230++;
    p->f4 = 0x6f43694d;
    Pair* r1 = fn_00422a68(g_004a3234, 0xb);
    p->p18 = *r1;
    p->s28 = 0x7fe;
}

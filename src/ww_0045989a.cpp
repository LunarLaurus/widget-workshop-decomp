// 0x0045989a MATCH flags=-3 -r- size=192
// refs: 0x00422940 constructor of the table class, g_0049beb8 guard, g_004a33b4 the table, id 0x3f4

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_0049beb8;
extern cFrameSet* g_004a33b4;
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    char pad3[0x39 - 0x2b]; char b39;
    char pad4[0x13e - 0x3a]; char b13e;
};

void fn_0045989a(Foo* p)
{
    if (g_0049beb8 == 0) {
        g_004a33b4 = new cFrameSet(0x3f4);
    }
    g_0049beb8++;
    p->f4 = 0x74697773;
    Pair* r1 = fn_00422a68(g_004a33b4, 0x2);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x3f4;
    p->b13e = p->b39 ? 1 : 0;
}

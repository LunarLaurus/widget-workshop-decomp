// 0x004494ec MATCH flags=-3 -r- size=192
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_004a322c guard, g_004a3228 the table, id 0x3f3

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a322c;
extern cFrameSet* g_004a3228;
extern void fn_004407eb(int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    char pad3[0x141 - 0x2b]; char b141;
};

void fn_004494ec(Foo* p)
{
    if (g_004a322c == 0) {
        g_004a3228 = new cFrameSet(0x3f3);
        fn_004407eb(0x3f3);
    }
    g_004a322c++;
    p->f4 = 0x7274654d;
    Pair* r1 = fn_00422a68(g_004a3228, 0x2);
    p->p18 = *r1;
    p->b141 = 0;
    p->c2a = 1;
    p->s28 = 0x3f3;
}

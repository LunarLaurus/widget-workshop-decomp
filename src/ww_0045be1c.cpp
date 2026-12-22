// 0x0045be1c MATCH flags=-3 -r- size=201
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_004a33d0 guard, g_004a33d4 the table, id 0x3ed

struct Pair { int a; int b; };  // GUESS
struct Cell {
    short x, y;
    Cell() { y = 0; x = 0; }
};  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a33d0;
extern cFrameSet* g_004a33d4;
struct Reg { char d[4]; };  // GUESS
extern Reg g_004a33d8;
extern void fn_0041141f(Reg*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
};

void fn_0045be1c(Foo* p)
{
    if (g_004a33d0 == 0) {
        Cell cell;  // GUESS: an unused local whose inline constructor clears two shorts
        g_004a33d4 = new cFrameSet(0x3ed);
        fn_0041141f(&g_004a33d8, 0x3ed);
    }
    g_004a33d0++;
    p->f4 = 0x726c7454;
    Pair* r1 = fn_00422a68(g_004a33d4, 0x1);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x7d1;
}

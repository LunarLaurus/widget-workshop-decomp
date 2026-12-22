// 0x0044281c MATCH flags=-3 -r- size=164
// refs: 0x00422940 constructor of the table class, g_004a3114 guard, g_004a3118 the table, id 0x404

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a3114;
extern cFrameSet* g_004a3118;
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28;
};

void fn_0044281c(Foo* p)
{
    if (g_004a3114 == 0) {
        g_004a3118 = new cFrameSet(0x404);
    }
    g_004a3114++;
    p->f4 = 0x706d6f43;
    Pair* r1 = fn_00422a68(g_004a3118, 0x1);
    p->p18 = *r1;
    p->s28 = 0x7e5;
}

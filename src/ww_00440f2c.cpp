// 0x00440f2c MATCH flags=-3 -r- size=171
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_004a30ec guard, g_004a30f0 the table, id 0x405, tag 0x47646e41

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a30ec;
extern cFrameSet* g_004a30f0;
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
};

void fn_00440f2c(Foo* p)
{
    if (g_004a30ec == 0) {
        g_004a30f0 = new cFrameSet(0x405);
    }
    g_004a30ec++;
    p->f4 = 0x47646e41;
    Pair* r1 = fn_00422a68(g_004a30f0, 0x1);
    p->p18 = *r1;
    p->c2a = 0x1;
    p->s28 = 0x7d8;
}

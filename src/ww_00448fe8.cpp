// 0x00448fe8 MATCH flags=-3 -r- size=171
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_00499c80 guard, g_004a3224 the table, id 0x3f8, tag 0x626c7562

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_00499c80;
extern cFrameSet* g_004a3224;
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
};

void fn_00448fe8(Foo* p)
{
    if (g_00499c80 == 0) {
        g_004a3224 = new cFrameSet(0x3f8);
    }
    g_00499c80++;
    p->f4 = 0x626c7562;
    Pair* r1 = fn_00422a68(g_004a3224, 0x1);
    p->p18 = *r1;
    p->c2a = 0x1;
    p->s28 = 0x3f8;
}

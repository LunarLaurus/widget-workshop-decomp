// 0x00455828 MATCH flags=-3 -r- size=191
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_004a334c guard, g_004a3350 the table, id 0x41e, tag 0x336b7453

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a334c;
extern cFrameSet* g_004a3350;
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; Pair p20;
};

void fn_00455828(Foo* p)
{
    if (g_004a334c == 0) {
        g_004a3350 = new cFrameSet(0x41e);
    }
    g_004a334c++;
    p->f4 = 0x336b7453;
    Pair* r1 = fn_00422a68(g_004a3350, 0x1);
    p->p18 = *r1;
    Pair* r2 = fn_00422a68(g_004a3350, 0x2);
    p->p20 = *r2;
}

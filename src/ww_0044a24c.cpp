// 0x0044a24c MATCH flags=-3 -r- size=209
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_00499e7c guard, g_004a3240 the table, id 0x413

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_00499e7c;
extern cFrameSet* g_004a3240;
struct Foo;
extern void fn_0041db6c(Foo*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    char pad3[0x1a5 - 0x2b]; int f1a5; int f1a9;
};

void fn_0044a24c(Foo* p)
{
    if (g_00499e7c == 0) {
        g_004a3240 = new cFrameSet(0x413);
    }
    g_00499e7c++;
    p->c2a = 1;
    p->s28 = 0x7f9;
    p->f1a5 = 0;
    p->f1a9 = 0;
    p->f4 = 0x6453734d;
    Pair* r1 = fn_00422a68(g_004a3240, 0x1);
    p->p18 = *r1;
    fn_0041db6c(p, 0x413);
}

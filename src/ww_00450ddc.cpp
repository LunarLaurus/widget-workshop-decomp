// 0x00450ddc MATCH flags=-3 -r- size=192
// refs: 0x00422940 constructor of the table class, g_004a32b8 guard, g_004a32bc the table, id 0x3fa

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a32b8;
extern cFrameSet* g_004a32bc;
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    char pad3[0x13d - 0x2b]; char b13d;
    char pad4[0x197 - 0x13e]; int f197;
};

void fn_00450ddc(Foo* p)
{
    if (g_004a32b8 == 0) {
        g_004a32bc = new cFrameSet(0x3fa);
    }
    g_004a32b8++;
    p->f4 = 0x64626772;
    Pair* r1 = fn_00422a68(g_004a32bc, 0x1);
    p->p18 = *r1;
    p->c2a = 1;
    p->s28 = 0x3fa;
    p->f197 = 0;
    p->b13d = 1;
}

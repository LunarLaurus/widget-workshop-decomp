// 0x0045c710 MATCH flags=-3 -r- size=139
// refs: 0x00422940 constructor of the table class, g_0049c3ec guard, g_004a33e0 the table, id 0x3f0

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_0049c3ec;
extern cFrameSet* g_004a33e0;
extern int g_004a2676;
struct Foo {  // GUESS: field names and the unknown bytes
    char pad[0x28]; short s28; char c2a;
    char pad2[0x19d - 0x2b]; int f19d;
};

void fn_0045c710(Foo* p)
{
    if (g_0049c3ec == 0) {
        g_004a33e0 = new cFrameSet(0x3f0);
    }
    g_0049c3ec++;
    p->c2a = 1;
    p->s28 = 0x3f0;
    p->f19d = g_004a2676;
}

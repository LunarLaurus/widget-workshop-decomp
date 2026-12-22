// 0x00453960 MATCH flags=-3 -r- size=125
// refs: 0x00422940 constructor of the table class, g_0049b354 guard, g_004a3308 the table, id 0x40e

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_0049b354;
extern cFrameSet* g_004a3308;
struct Foo {  // GUESS: field names and the unknown bytes
    char pad[0x28]; short s28; char c2a;
};

void fn_00453960(Foo* p)
{
    if (g_0049b354 == 0) {
        g_004a3308 = new cFrameSet(0x40e);
    }
    g_0049b354++;
    p->c2a = 0x1;
    p->s28 = 0x7fa;
}

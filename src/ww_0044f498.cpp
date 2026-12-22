// 0x0044f498 MATCH flags=-3 -r- size=136
// refs: 0x00422940 constructor of the table class, 0x004407eb registers an id, g_0049ab84 guard, g_004a32ac the table, id 0x3ea

struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern short g_0049ab84;
extern cFrameSet* g_004a32ac;
extern void fn_004407eb(int);
struct Foo {  // GUESS: field names and the unknown bytes
    char pad[0x28]; short s28; char c2a;
};

void fn_0044f498(Foo* p)
{
    if (g_0049ab84 == 0) {
        g_004a32ac = new cFrameSet(0x3ea);
        fn_004407eb(0x3ea);
    }
    g_0049ab84++;
    p->c2a = 1;
    p->s28 = 0x3ea;
}

// 0x0044a8b0 MATCH flags=-3 -r- size=125
// refs: 0x00422940 constructor of the table class, g_00499f10 guard, g_004a3244 the table, id 0x410

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_00499f10;
extern cFrameSet* g_004a3244;
struct Foo {  // GUESS: field names and the unknown bytes
    char pad[0x28]; short s28; char c2a;
};

void fn_0044a8b0(Foo* p)
{
    if (g_00499f10 == 0) {
        g_004a3244 = new cFrameSet(0x410);
    }
    g_00499f10++;
    p->c2a = 0x1;
    p->s28 = 0x7f0;
}

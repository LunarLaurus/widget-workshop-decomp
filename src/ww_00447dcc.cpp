// 0x00447dcc MATCH flags=-3 -r- size=214
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, 0x00411f9a registers an id, g_00499adc guard, g_004a31f4 the
// table, g_004a31f8 the registry, g_004a3200 an array of six words cleared before the guard is raised, id 0x41a

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
struct Reg { char d[8]; };  // GUESS
extern short g_00499adc;
extern cFrameSet* g_004a31f4;
extern Reg g_004a31f8;
extern int g_004a3200[6];
extern void fn_00411f9a(Reg*, int);
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28;
};

void fn_00447dcc(Foo* p)
{
    int i;
    Pair* r1;
    int* q;
    if (g_00499adc == 0) {
        g_004a31f4 = new cFrameSet(0x41a);
        fn_00411f9a(&g_004a31f8, 0x41a);
        for (i = 0, q = g_004a3200; i < 6; i++, q++)
            *q = 0;
    }
    g_00499adc++;
    p->f4 = 0x72507247;
    r1 = fn_00422a68(g_004a31f4, 0x1);
    p->p18 = *r1;
    p->s28 = 0x7f3;
}

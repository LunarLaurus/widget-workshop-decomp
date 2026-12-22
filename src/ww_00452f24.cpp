// 0x00452f24 MATCH flags=-3 -r- size=250
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, 0x0041141f registers an id, 0x0041db6c, g_0049b26c guard,
// g_004a32fc the table, g_004a3300 the registry, id 0x414

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
struct Reg { char d[4]; };  // GUESS
extern short g_0049b26c;
extern cFrameSet* g_004a32fc;
extern Reg g_004a3300;
extern void fn_0041141f(Reg*, int);
struct Foo;
extern void fn_0041db6c(Foo*, int);
#pragma pack(1)
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28; char c2a;
    char pad3[0x1a1 - 0x2b]; int f1a1; char tail[5];
};
#pragma pack()

void fn_00452f24(Foo* p)
{
    int i;
    Pair* r1;
    char* q;
    if (g_0049b26c == 0) {
        fn_0041141f(&g_004a3300, 0x414);
        g_004a32fc = new cFrameSet(0x414);
    }
    g_0049b26c++;
    p->c2a = 1;
    p->s28 = 0x7f6;
    p->f1a1 = 0;
    for (i = 0, q = p->tail; i < 5; i++, q++)
        *q = 0;
    p->f4 = 0x72546453;
    r1 = fn_00422a68(g_004a32fc, 0x1);
    p->p18 = *r1;
    fn_0041db6c(p, 0x414);
}

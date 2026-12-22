// 0x0041cf8a MATCH flags=-3 -r- size=236
// refs: 0x00422940 constructor of the table class, 0x00411e4b initialises an embedded object, 0x0041e4c8 finishes the object,
// 0x0041eb78 a callback, g_00491df4 guard, g_004a273c the table, id 0x320

struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern int g_00491df4;
extern cFrameSet* g_004a273c;
struct Embedded {
    char d[4];  // GUESS
};
extern void fn_00411e4b(Embedded*, int);
extern void fn_0041eb78();
struct Foo;
extern void fn_0041e4c8(Foo*);
#pragma pack(1)
struct Foo {  // GUESS: field names and the unknown bytes
    char pad[0x0c];
    char b0c;
    char b0d;
    int f0e;
    short w12;
    char pad2[0x20 - 0x14];
    Embedded e20;
    char pad3[0x28 - 0x24];
    short s28;
    char c2a;
    void (*cb)();
    int f2f;
    char b33;
    char b34;
    char pad4[0x13d - 0x35];
    char b13d;
    char pad5[0x140 - 0x13e];
    char b140;
    char pad6[0x152 - 0x141];
    int f152;
};
#pragma pack()

void fn_0041cf8a(Foo* p)
{
    if (g_00491df4 == 0) {
        g_004a273c = new cFrameSet(0x320);
    }
    g_00491df4++;
    p->b0c = 0;
    p->f0e = 0;
    fn_00411e4b(&p->e20, 2);
    p->c2a = 1;
    p->s28 = 0;
    p->cb = fn_0041eb78;
    p->f2f = 0;
    p->b34 = 0;
    p->b13d = 0;
    p->f152 = 0;
    p->w12 = 0;
    p->b140 = 0;
    fn_0041e4c8(p);
    p->b0d = 1;
}

// 0x0046b8e4 MATCH flags=-3 -r- size=91
// refs: data 0x004a08c8 0x0049e6c8 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; int f4; int f8; int fc; int f10; int f14; int f18; };  // GUESS
extern char g_004a08c8[];
extern char g_0049e6c8[];
extern int* g_004a4330;
Obj* fn_0046b8e4(Obj* p, int a)  // GUESS: a constructor
{
    p->vt = (Vt*)g_004a08c8;
    ++*g_004a4330;
    p->vt = (Vt*)g_0049e6c8;
    p->f4 = 0;
    p->f8 = 0x11;
    p->fc = 0;
    p->f10 = 0;
    p->f14 = 0;
    p->f18 = a;
    ++*g_004a4330;
    return p;
}

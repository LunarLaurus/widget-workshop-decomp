// 0x00464bc3 MATCH flags=-3 -r- size=79
struct Obj { void* vt; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; };  // GUESS
extern char g_0049d550[];
Obj* fn_00464bc3(Obj* p)  // GUESS: a constructor that clears its fields
{
    p->vt = g_0049d550;
    p->f4 = p->f8 = p->f20 = 0;
    p->fc = p->f10 = p->f24 = 0;
    p->f14 = 0;
    p->f18 = p->f1c = 0;
    return p;
}

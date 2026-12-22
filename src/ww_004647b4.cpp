// 0x004647b4 MATCH flags=-3 -r- size=84
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; int f4; int f8; int fc; int f10; char pad_14[0x4]; int f18; };  // GUESS
extern char g_0049d56c[];
extern char g_004a08c8[];
extern int* g_004a4330;
// refs: data 0x0049d56c, data 0x004a08c8, data 0x004a4330
Obj* fn_004647b4(Obj* p)
{
    p->vt = (Vt*)g_004a08c8;
    ++*g_004a4330;
    p->vt = (Vt*)g_0049d56c;
    p->f4 = 1;
    p->f8 = 0;
    p->fc = 0;
    p->f10 = 0;
    p->f18 = 1;
    ++*g_004a4330;
    return p;
}

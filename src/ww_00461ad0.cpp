// 0x00461ad0 MATCH flags=-3 -r- size=68
struct Obj { void* vt; int f4; int f8; int fc; int f10; };  // GUESS
extern char g_004a08c8[];
extern char g_0049cdd0[];
extern int* g_004a4330;
// refs: data 0x004a08c8, data 0x0049cdd0, data 0x004a4330
Obj* fn_00461ad0(Obj* p)
{
    p->vt = g_004a08c8;
    ++*g_004a4330;
    p->vt = g_0049cdd0;
    p->f4 = 0;
    p->f8 = p->fc = p->f10 = 0;
    ++*g_004a4330;
    return p;
}

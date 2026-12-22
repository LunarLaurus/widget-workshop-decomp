// 0x00469a42 MATCH flags=-3 -r- size=57
// refs: data 0x004a08c8 0x0049e490 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; int f4; int f8; };  // GUESS
extern char g_004a08c8[];
extern char g_0049e490[];
extern int* g_004a4330;
Obj* fn_00469a42(Obj* p, int a)  // GUESS: a constructor
{
    p->vt = (Vt*)g_004a08c8;
    ++*g_004a4330;
    p->vt = (Vt*)g_0049e490;
    p->f4 = a;
    p->f8 = 0;
    ++*g_004a4330;
    return p;
}

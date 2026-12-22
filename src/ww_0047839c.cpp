// 0x0047839c MATCH flags=-3 -r- size=64
// refs: data 0x004a08c8, data 0x004a0708, data 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; int f4; int f8; int fc; };  // GUESS
extern char g_004a08c8[];
extern char g_004a0708[];
extern int* g_004a4330;
Obj* fn_0047839c(Obj* p)  // GUESS: a constructor that runs its base constructor inline
{
    p->vt = (Vt*)g_004a08c8;
    ++*g_004a4330;
    p->vt = (Vt*)g_004a0708;
    p->f4 = 0;
    p->f8 = 0;
    p->fc = 0;
    ++*g_004a4330;
    return p;
}

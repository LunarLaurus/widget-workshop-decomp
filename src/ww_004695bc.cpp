// 0x004695bc MATCH flags=-3 -r- size=50
// refs: data 0x004a08c8, data 0x004a04d0, data 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; int f4; };  // GUESS
extern char g_004a08c8[];
extern char g_004a04d0[];
extern int* g_004a4330;
Obj* fn_004695bc(Obj* p)  // GUESS: a constructor that runs its base constructor inline
{
    p->vt = (Vt*)g_004a08c8;
    ++*g_004a4330;
    p->vt = (Vt*)g_004a04d0;
    p->f4 = 1;
    ++*g_004a4330;
    return p;
}

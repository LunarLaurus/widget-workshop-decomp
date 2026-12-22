// 0x00469a08 MATCH flags=-3 -r- size=58
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; int f4; int f8; };  // GUESS
extern char g_0049e490[];
extern char g_004a08c8[];
extern int* g_004a4330;
// refs: data 0x0049e490, data 0x004a08c8, data 0x004a4330
Obj* fn_00469a08(Obj* p)
{
    p->vt = (Vt*)g_004a08c8;
    ++*g_004a4330;
    p->vt = (Vt*)g_0049e490;
    p->f4 = 0xffffffff;
    p->f8 = 0;
    ++*g_004a4330;
    return p;
}

// 0x00417bbc MATCH flags=-3 -r- size=52
// refs: data 0x00491518, data 0x004a4330
#pragma pack(1)
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; int f4; short f8; int fa; };  // GUESS
#pragma pack()
extern char g_00491518[];
extern int* g_004a4330;
Obj* fn_00417bbc(Obj* p, int a, short b)  // GUESS: constructor
{
    p->vt = (Vt*)g_00491518;
    p->f4 = a;
    p->f8 = b;
    p->fa = 0;
    ++*g_004a4330;
    return p;
}

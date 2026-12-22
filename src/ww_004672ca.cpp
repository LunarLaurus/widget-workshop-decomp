// 0x004672ca MATCH flags=-3 -r- size=64
// refs: 0x00466afe a base constructor, data 0x0049dbb4 0x0049dc44 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char pad_04[0x40]; int f44; };  // GUESS
extern char g_0049dbb4[];
extern char g_0049dc44[];
extern int* g_004a4330;
extern void fn_00466afe(Obj*, int, int);  // GUESS: base constructor
Obj* fn_004672ca(Obj* p, int a)  // GUESS: a constructor that runs its base constructor first
{
    fn_00466afe(p, 0, 0);
    p->vt = (Vt*)g_0049dbb4;
    ++*g_004a4330;
    p->vt = (Vt*)g_0049dc44;
    p->f44 = a;
    ++*g_004a4330;
    return p;
}

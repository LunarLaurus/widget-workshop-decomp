// 0x0046d31a MATCH flags=-3 -r- size=41
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char pad_4[0x2c]; int f30; };  // GUESS
extern char g_0049eb60[];
extern int* g_004a4330;
extern void fn_00472140(Obj*);
// refs: call 0x00472140, data 0x0049eb60, data 0x004a4330
Obj* fn_0046d31a(Obj* p)
{
    fn_00472140(p);
    p->vt = (Vt*)g_0049eb60;
    p->f30 = 0;
    ++*g_004a4330;
    return p;
}

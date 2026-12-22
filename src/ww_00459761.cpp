// 0x00459761 MATCH flags=-3 -r- size=67
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; int f4; char pad_8[0x20]; short f28; char pad_2a[0x16e]; char f198; };  // GUESS
extern char g_0049be64[];
extern int* g_004a4330;
extern void fn_0044c9c8(Obj*, int);
// refs: call 0x0044c9c8, data 0x0049be64, data 0x004a4330
Obj* fn_00459761(Obj* p, int a)
{
    fn_0044c9c8(p, a);
    p->vt = (Vt*)g_0049be64;
    p->f4 = 0x72627553;
    p->f198 = 1;
    p->f28 = 0x7e1;
    ++*g_004a4330;
    return p;
}

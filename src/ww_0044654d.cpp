// 0x0044654d MATCH flags=-3 -r- size=67
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; int f4; char pad_8[0x20]; short f28; char pad_2a[0x16e]; char f198; };  // GUESS
extern char g_00499814[];
extern int* g_004a4330;
extern void fn_0044c9c8(Obj*, int);
// refs: call 0x0044c9c8, data 0x00499814, data 0x004a4330
Obj* fn_0044654d(Obj* p, int a)
{
    fn_0044c9c8(p, a);
    p->vt = (Vt*)g_00499814;
    p->f4 = 0x72766944;
    p->f198 = 3;
    p->f28 = 0x7e3;
    ++*g_004a4330;
    return p;
}

// 0x00473f2f MATCH flags=-3 -r- size=36
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char pad_4[0x24]; int f28; };  // GUESS
extern char g_0049fae4[];
extern int* g_004a4330;
extern void fn_00464bc3(Obj*);
// refs: call 0x00464bc3, data 0x0049fae4, data 0x004a4330
Obj* fn_00473f2f(Obj* p)
{
    fn_00464bc3(p);
    p->vt = (Vt*)g_0049fae4;
    p->f28 = 1;
    return p;
}

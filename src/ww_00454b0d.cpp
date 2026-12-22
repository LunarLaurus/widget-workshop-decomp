// 0x00454b0d MATCH flags=-3 -r- size=54
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char pad_4[0x24]; short f28; char f2a; };  // GUESS
extern char g_0049b5a4[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
// refs: call 0x0041d166, data 0x0049b5a4, data 0x004a4330
Obj* fn_00454b0d(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049b5a4;
    p->f2a = 1;
    p->f28 = 0x7f2;
    ++*g_004a4330;
    return p;
}

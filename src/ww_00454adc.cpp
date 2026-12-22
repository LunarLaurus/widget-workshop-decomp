// 0x00454adc MATCH flags=-3 -r- size=49
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char pad_4[0x24]; short f28; char f2a; };  // GUESS
extern char g_0049b5a4[];
extern int* g_004a4330;
extern void fn_0041d076(Obj*);
// refs: call 0x0041d076, data 0x0049b5a4, data 0x004a4330
Obj* fn_00454adc(Obj* p)
{
    fn_0041d076(p);
    p->vt = (Vt*)g_0049b5a4;
    p->f2a = 1;
    p->f28 = 0x7f2;
    ++*g_004a4330;
    return p;
}

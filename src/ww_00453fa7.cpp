// 0x00453fa7 MATCH flags=-3 -r- size=42
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049b424[];
extern int* g_004a4330;
extern void fn_0041d076(Obj*);
extern void fn_00453f1c(Obj*);
// refs: call 0x0041d076, call 0x00453f1c, data 0x0049b424, data 0x004a4330
Obj* fn_00453fa7(Obj* p)
{
    fn_0041d076(p);
    p->vt = (Vt*)g_0049b424;
    fn_00453f1c(p);
    ++*g_004a4330;
    return p;
}

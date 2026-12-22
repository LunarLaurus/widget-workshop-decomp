// 0x00453fd1 MATCH flags=-3 -r- size=47
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049b424[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_00453f1c(Obj*);
// refs: call 0x0041d166, call 0x00453f1c, data 0x0049b424, data 0x004a4330
Obj* fn_00453fd1(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049b424;
    fn_00453f1c(p);
    ++*g_004a4330;
    return p;
}

// 0x00447d38 MATCH flags=-3 -r- size=33
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00499a88[];
extern int* g_004a4330;
extern void fn_0041d076(Obj*);
// refs: call 0x0041d076, data 0x00499a88, data 0x004a4330
Obj* fn_00447d38(Obj* p)
{
    fn_0041d076(p);
    p->vt = (Vt*)g_00499a88;
    ++*g_004a4330;
    return p;
}

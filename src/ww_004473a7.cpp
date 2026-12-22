// 0x004473a7 MATCH flags=-3 -r- size=75
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00499972[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_00447174(Obj*);
extern void fn_0041db6c(Obj*, int);
// refs: call 0x0041d166, call 0x00447174, call 0x0041db6c, data 0x00499972, data 0x004a4330
Obj* fn_004473a7(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_00499972;
    fn_00447174(p);
    fn_0041db6c(p, 0x418);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

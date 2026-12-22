// 0x00440ab3 MATCH flags=-3 -r- size=75
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00498f8e[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_00440880(Obj*);
extern void fn_0041db6c(Obj*, int);
// refs: call 0x0041d166, call 0x00440880, call 0x0041db6c, data 0x00498f8e, data 0x004a4330
Obj* fn_00440ab3(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_00498f8e;
    fn_00440880(p);
    fn_0041db6c(p, 0x3f9);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

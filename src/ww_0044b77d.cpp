// 0x0044b77d MATCH flags=-3 -r- size=59
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049a07e[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_0044b534(Obj*);
// refs: call 0x0041d166, call 0x0044b534, data 0x0049a07e, data 0x004a4330
Obj* fn_0044b77d(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049a07e;
    fn_0044b534(p);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

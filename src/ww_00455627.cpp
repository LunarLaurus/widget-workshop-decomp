// 0x00455627 MATCH flags=-3 -r- size=59
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049b754[];
extern int* g_004a4330;
extern void fn_00454b0d(Obj*, int);
extern void fn_004553f0(Obj*);
// refs: call 0x00454b0d, call 0x004553f0, data 0x0049b754, data 0x004a4330
Obj* fn_00455627(Obj* p, int a)
{
    fn_00454b0d(p, a);
    p->vt = (Vt*)g_0049b754;
    fn_004553f0(p);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

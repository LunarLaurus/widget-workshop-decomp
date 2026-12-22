// 0x0045838c MATCH flags=-3 -r- size=75
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049bcb4[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_0045813c(Obj*);
extern void fn_0041db6c(Obj*, int);
// refs: call 0x0041d166, call 0x0045813c, call 0x0041db6c, data 0x0049bcb4, data 0x004a4330
Obj* fn_0045838c(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049bcb4;
    fn_0045813c(p);
    fn_0041db6c(p, 0x3ec);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

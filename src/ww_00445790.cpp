// 0x00445790 MATCH flags=-3 -r- size=75
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_004996d2[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_0044550c(Obj*);
extern void fn_0041db6c(Obj*, int);
// refs: call 0x0041d166, call 0x0044550c, call 0x0041db6c, data 0x004996d2, data 0x004a4330
Obj* fn_00445790(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_004996d2;
    fn_0044550c(p);
    fn_0041db6c(p, 0x3f6);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

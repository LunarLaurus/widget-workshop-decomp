// 0x0044687d MATCH flags=-3 -r- size=87
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); void* s4; void* s5; void* s6; void (*f7)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_004998e0[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_0041db6c(Obj*, int);
extern void fn_00446614(Obj*);
// refs: call 0x0041d166, call 0x0041db6c, call 0x00446614, data 0x004998e0, data 0x004a4330
Obj* fn_0044687d(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_004998e0;
    fn_00446614(p);
    fn_0041db6c(p, 0x3e9);
    p->vt->f7(p);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

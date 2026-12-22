// 0x00458e5c MATCH flags=-3 -r- size=75
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049be04[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_00458b9f(Obj*);
extern void fn_0041db6c(Obj*, int);
// refs: call 0x0041d166, call 0x00458b9f, call 0x0041db6c, data 0x0049be04, data 0x004a4330
Obj* fn_00458e5c(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049be04;
    fn_00458b9f(p);
    fn_0041db6c(p, 0x419);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

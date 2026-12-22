// 0x0044de97 MATCH flags=-3 -r- size=87
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); void* s4; void* s5; void* s6; void (*f7)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049a9bb[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_0044dc58(Obj*);
extern void fn_0041db6c(Obj*, int);
// refs: call 0x0041d166, call 0x0044dc58, call 0x0041db6c, data 0x0049a9bb, data 0x004a4330
Obj* fn_0044de97(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049a9bb;
    fn_0044dc58(p);
    fn_0041db6c(p, 0x400);
    p->vt->f7(p);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

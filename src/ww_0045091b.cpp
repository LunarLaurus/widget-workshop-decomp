// 0x0045091b MATCH flags=-3 -r- size=87
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); void* s4; void* s5; void* s6; void (*f7)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049afb8[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_0041db6c(Obj*, int);
extern void fn_004506dc(Obj*);
// refs: call 0x0041d166, call 0x0041db6c, call 0x004506dc, data 0x0049afb8, data 0x004a4330
Obj* fn_0045091b(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049afb8;
    fn_004506dc(p);
    fn_0041db6c(p, 0x3ef);
    p->vt->f7(p);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

// 0x0045c05d MATCH flags=-3 -r- size=87
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); void* s4; void* s5; void* s6; void (*f7)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049c398[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_0041db6c(Obj*, int);
extern void fn_0045be1c(Obj*);
// refs: call 0x0041d166, call 0x0041db6c, call 0x0045be1c, data 0x0049c398, data 0x004a4330
Obj* fn_0045c05d(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049c398;
    fn_0045be1c(p);
    fn_0041db6c(p, 0x3ed);
    p->vt->f7(p);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

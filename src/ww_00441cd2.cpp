// 0x00441cd2 MATCH flags=-3 -r- size=87
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); void* s4; void* s5; void* s6; void (*f7)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_004991cc[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_00441a8c(Obj*);
extern void fn_0041db6c(Obj*, int);
// refs: call 0x0041d166, call 0x00441a8c, call 0x0041db6c, data 0x004991cc, data 0x004a4330
Obj* fn_00441cd2(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_004991cc;
    fn_00441a8c(p);
    fn_0041db6c(p, 0x400);
    p->vt->f7(p);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

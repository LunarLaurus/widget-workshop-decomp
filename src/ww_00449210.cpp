// 0x00449210 MATCH flags=-3 -r- size=75
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00499cbe[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_00448fe8(Obj*);
extern void fn_0041db6c(Obj*, int);
// refs: call 0x0041d166, call 0x00448fe8, call 0x0041db6c, data 0x00499cbe, data 0x004a4330
Obj* fn_00449210(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_00499cbe;
    fn_00448fe8(p);
    fn_0041db6c(p, 0x3f8);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

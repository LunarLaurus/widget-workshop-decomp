// 0x00443bdd MATCH flags=-3 -r- size=87
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); void* s4; void* s5; void* s6; void (*f7)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00499488[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_0041db6c(Obj*, int);
extern void fn_00443994(Obj*);
// refs: call 0x0041d166, call 0x0041db6c, call 0x00443994, data 0x00499488, data 0x004a4330
Obj* fn_00443bdd(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_00499488;
    fn_00443994(p);
    fn_0041db6c(p, 0x402);
    p->vt->f7(p);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

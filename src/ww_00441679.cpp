// 0x00441679 MATCH flags=-3 -r- size=92
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad[0x19d]; int f1a1; int f1a5; int f1a9; };  // GUESS
extern char g_00499116[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_00441410(Obj*);
// refs: call 0x0041d166, call 0x00441410, data 0x00499116, data 0x004a4330
Obj* fn_00441679(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_00499116;
    p->f1a1 = 0;
    p->f1a5 = 0;
    p->f1a9 = 0;
    fn_00441410(p);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

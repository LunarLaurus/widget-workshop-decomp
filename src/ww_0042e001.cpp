// 0x0042e001 MATCH flags=-3 -r- size=69
// refs: 0x00461ad0 0x004615ec constructors of two members, data 0x004945bc 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char f4[0x14]; char f18[0x14]; int f2c; int f30; };  // GUESS
extern char g_004945bc[];
extern int* g_004a4330;
extern void fn_00461ad0(void*);  // GUESS: constructs a member
extern void fn_004615ec(void*);  // GUESS: constructs a member
Obj* fn_0042e001(Obj* p, int a)  // GUESS: a constructor
{
    p->vt = (Vt*)g_004945bc;
    fn_00461ad0(p->f4);
    fn_004615ec(p->f18);
    p->f2c = a;
    p->f30 = -1;
    ++*g_004a4330;
    return p;
}

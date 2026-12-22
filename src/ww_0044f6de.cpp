// 0x0044f6de MATCH flags=-3 -r- size=135
struct Obj;  // GUESS
struct Pair { int a; int b; };  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); void* s4; void* s5; void* s6; void (*f7)(Obj*); };  // GUESS
struct Obj { Vt* vt; int f4; char pad_8[0x10]; Pair f18; };  // GUESS
extern char g_0049abec[];
extern int g_004a32ac;
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_0044f498(Obj*);
extern Pair* fn_00422a68(int, int);  // GUESS
extern void fn_0041db6c(Obj*, int);
// refs: call 0x0041d166, call 0x0044f498, call 0x00422a68, call 0x0041db6c, data 0x0049abec, data 0x004a32ac, data 0x004a4330
Obj* fn_0044f6de(Obj* p, int a)
{
    Pair* r;  // GUESS
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049abec;
    fn_0044f498(p);
    p->f4 = 0x6f6e6143;
    r = fn_00422a68(g_004a32ac, 1);
    p->f18 = *r;
    fn_0041db6c(p, 0x3ea);
    p->vt->f7(p);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

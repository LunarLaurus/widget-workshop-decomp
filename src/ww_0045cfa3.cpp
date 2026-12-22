// 0x0045cfa3 MATCH flags=-3 -r- size=75
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049c524[];
extern int* g_004a4330;
extern void fn_00447d67(Obj*, int);
extern void fn_0045cd70(Obj*);
extern void fn_0041db6c(Obj*, int);
// refs: call 0x00447d67, call 0x0045cd70, call 0x0041db6c, data 0x0049c524, data 0x004a4330
Obj* fn_0045cfa3(Obj* p, int a)
{
    fn_00447d67(p, a);
    p->vt = (Vt*)g_0049c524;
    fn_0045cd70(p);
    fn_0041db6c(p, 0x407);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

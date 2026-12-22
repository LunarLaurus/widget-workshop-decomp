// 0x00459ad7 MATCH flags=-3 -r- size=75
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049bef6[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_0045989a(Obj*);
extern void fn_0041db6c(Obj*, int);
// refs: call 0x0041d166, call 0x0045989a, call 0x0041db6c, data 0x0049bef6, data 0x004a4330
Obj* fn_00459ad7(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049bef6;
    fn_0045989a(p);
    fn_0041db6c(p, 0x3f4);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

// 0x0044e697 MATCH flags=-3 -r- size=75
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049aa4c[];
extern int* g_004a4330;
extern void fn_00447d67(Obj*, int);
extern void fn_0044e464(Obj*);
extern void fn_0041db6c(Obj*, int);
// refs: call 0x00447d67, call 0x0044e464, call 0x0041db6c, data 0x0049aa4c, data 0x004a4330
Obj* fn_0044e697(Obj* p, int a)
{
    fn_00447d67(p, a);
    p->vt = (Vt*)g_0049aa4c;
    fn_0044e464(p);
    fn_0041db6c(p, 0x406);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

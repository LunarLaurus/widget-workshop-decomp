// 0x0045b2d3 MATCH flags=-3 -r- size=68
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049c218[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_0045af79(Obj*);
extern void fn_0045b0fd(Obj*);
// refs: call 0x0041d166, call 0x0045af79, call 0x0045b0fd, data 0x0049c218, data 0x004a4330
Obj* fn_0045b2d3(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049c218;
    fn_0045b0fd(p);
    fn_0045af79(p);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

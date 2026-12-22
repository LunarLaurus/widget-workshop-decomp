// 0x0045318b MATCH flags=-3 -r- size=59
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049b300[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_00452f24(Obj*);
// refs: call 0x0041d166, call 0x00452f24, data 0x0049b300, data 0x004a4330
Obj* fn_0045318b(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049b300;
    fn_00452f24(p);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

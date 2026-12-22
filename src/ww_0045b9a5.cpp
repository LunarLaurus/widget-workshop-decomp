// 0x0045b9a5 MATCH flags=-3 -r- size=71
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_4[0x193]; short f197; };  // GUESS
extern char g_0049c2e0[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_0045b70a(Obj*);
// refs: call 0x0041d166, call 0x0045b70a, data 0x0049c2e0, data 0x004a4330
Obj* fn_0045b9a5(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049c2e0;
    p->f197 = 0xffff;
    fn_0045b70a(p);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

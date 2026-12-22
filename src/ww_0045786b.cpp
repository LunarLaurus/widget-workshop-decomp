// 0x0045786b MATCH flags=-3 -r- size=69
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_4[0x193]; char f197; };  // GUESS
extern char g_0049bc00[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_00457604(Obj*);
// refs: call 0x0041d166, call 0x00457604, data 0x0049bc00, data 0x004a4330
Obj* fn_0045786b(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049bc00;
    p->f197 = 0;
    fn_00457604(p);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

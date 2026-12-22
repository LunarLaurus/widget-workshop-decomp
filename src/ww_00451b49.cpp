// 0x00451b49 MATCH flags=-3 -r- size=123
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_4[0x197]; short f19b; short f19d; short f19f; short f1a1; };  // GUESS
extern char g_0049b120[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_0041db6c(Obj*, int);
extern void fn_004516c5(Obj*);
// refs: call 0x0041d166, call 0x0041db6c, call 0x004516c5, data 0x0049b120, data 0x004a4330
Obj* fn_00451b49(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049b120;
    p->f19d = 0;
    p->f19b = 0;
    p->f1a1 = 0;
    p->f19f = 0;
    fn_004516c5(p);
    fn_0041db6c(p, 0x3f7);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}

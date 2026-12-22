// 0x00444c49 MATCH flags=-3 -r- size=99
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); void* s4; void* s5; void* s6; void (*f7)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_4[0x193]; short f197; };  // GUESS
extern char g_004995f4[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);
extern void fn_0041db6c(Obj*, int);
extern void fn_00444a08(Obj*);
// refs: call 0x0041d166, call 0x0041db6c, call 0x00444a08, data 0x004995f4, data 0x004a4330
Obj* fn_00444c49(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_004995f4;
    fn_00444a08(p);
    fn_0041db6c(p, 0x3f1);
    p->vt->f7(p);
    p->vt->f3(p);
    p->f197 = 0xffff;
    ++*g_004a4330;
    return p;
}

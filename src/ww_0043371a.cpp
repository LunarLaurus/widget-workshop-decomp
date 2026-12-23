// 0x0043371a MATCH flags=-3 -r- size=33
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00494bcc[];
extern int* g_004a4330;
extern void fn_004676fa(Obj*);
// refs: call 0x0041d076, data 0x00499a88, data 0x004a4330
Obj* fn_0043371a(Obj* p)
{
    fn_004676fa(p);
    p->vt = (Vt*)g_00494bcc;
    ++*g_004a4330;
    return p;
}

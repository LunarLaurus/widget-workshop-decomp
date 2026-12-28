// OPEN: not yet the target's code. DISTANCE order=2 size=1 slots=0 regs_local=0 regs_eval=0 bytes=9
// 0x00432d65 OPEN flags=-3 -r- size=34
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_00494bcc[];
extern int* g_004a4330;
extern void fn_0042db7c(Obj*);
// refs: call 0x0041d076, data 0x00499a88, data 0x004a4330
Obj* fn_00432d65(Obj* p)
{
    fn_0042db7c(p);
    p->vt = (Vt*)g_00494bcc;
    ++*g_004a4330;
    return p;
}

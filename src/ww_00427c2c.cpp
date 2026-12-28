// OPEN: not yet the target's code. DISTANCE order=2 size=1 slots=0 regs_local=0 regs_eval=0 bytes=19
// 0x00427c2c OPEN flags=-3 -r- -O1 -Ov size=51
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct Vt { void *s0; };
struct Obj { Vt *vt; };
extern char g_004934ec[];
extern int *g_004a4330;
extern void __stdcall fn_004361a2(Obj*, int);
extern void fn_00482850(void*);

void fn_00427c2c(Obj *p, int flags)
{
    --*g_004a4330;
    if (!p) {
        return;
    }
    p->vt = (Vt *)g_004934ec;
    fn_004361a2(p, 0);
    if (flags & 1) {
        fn_00482850(p);
    }
}

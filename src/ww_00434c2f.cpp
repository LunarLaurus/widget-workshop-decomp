// OPEN: not yet the target's code. DISTANCE order=5 size=13 slots=1 regs_local=0 regs_eval=0 bytes=26
// 0x00434c2f OPEN flags=-3 -r- size=82
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct Obj { void *vt; void *f4; };
extern char g_004950a4[];
extern int *g_004a4330;
extern void fn_00479be9(void*);
extern void fn_00482850(void*);

void fn_00434c2f(Obj *p, int flags)
{
    void *t;

    --*g_004a4330;
    if (!p) {
        return;
    }
    p->vt = g_004950a4;
    --*g_004a4330;
    fn_00479be9(p->f4);
    if (flags & 1) {
        t = p;
        fn_00482850(t);
    }
}

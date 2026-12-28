// OPEN: not yet the target's code. DISTANCE order=75 size=130 slots=28 regs_local=0 regs_eval=2 bytes=66
// 0x0045166f OPEN flags=-3 -r- size=80
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S { void* vt; };  // GUESS
extern char g_004a0808[];
extern int* g_004a4330;
extern void fn_00479be9(S*);
extern void fn_00482850(void*);
inline void release(void* t) { fn_00482850(t); }  // GUESS
// refs: call 0x0046b3dd, call 0x00482850, data 0x0049e680, data 0x004a4330
void fn_0045166f(S* p, int flags)
{
    --*g_004a4330;
    if (p) {
        p->vt = g_004a0808;
        fn_00479be9(p);
        --*g_004a4330;
        if (flags & 1)
            release(p);
    }
}

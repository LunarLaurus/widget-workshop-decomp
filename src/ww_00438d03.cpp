// OPEN: not yet the target's code. DISTANCE order=48 size=166 slots=10 regs_local=0 regs_eval=0 bytes=3
// 0x00438d03 OPEN flags=-3 -r- size=9
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S { int f0; };  // GUESS
extern int* g_004a4330;
extern void fn_00482850(void*);
// refs: call 0x00482850, data 0x004a4330
void fn_00438d03(S* p, int flags)
{
    --*g_004a4330;
    if (p && (flags & 1))
        fn_00482850(p);
}

// OPEN: not yet the target's code. DISTANCE order=5 size=8 slots=0 regs_local=0 regs_eval=0 bytes=19
// 0x00410e70 OPEN flags=-3 -r- -O1 -Ov size=51
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern void fn_00482850(void*);
extern int g_004a2688;
extern int g_004a268c;
extern int *g_004a2680;

int fn_00410e70(void)
{
    int *v0;

    if (g_004a2688 != 0) {
        g_004a2688 = 0;
        g_004a268c = 0;
    }
    v0 = g_004a2680;
    fn_00482850(v0);
}

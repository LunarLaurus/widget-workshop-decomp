// OPEN: not yet the target's code. DISTANCE order=8 size=2 slots=1 regs_local=0 regs_eval=1 bytes=33
// 0x00410e70 OPEN flags=-3 -r- size=51
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern void fn_00482850(void *);
extern int g_004a2688;
extern int g_004a268c;
extern int *g_004a2680;

int fn_00410e70(void)
{
    char v0;

    if (!(v0 = g_004a2688 == 0)) {
        g_004a268c = 0;
        g_004a2688 = 0;
    }
    fn_00482850(0);
}

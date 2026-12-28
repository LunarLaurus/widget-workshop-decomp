// OPEN: not yet the target's code. DISTANCE order=4 size=4 slots=0 regs_local=0 regs_eval=1 bytes=40
// 0x00410600 OPEN flags=-3 -r- -O1 -Ov -k- size=55
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
int fn_0048482f(void);

int fn_00410600(void)
{
    int v0;

L00410600:
    v0 = fn_0048482f();
    if ((char)(((short)((unsigned int)v0 >> 0x10) & -1) >> 8) & -0x80) {
        goto L0041061f;
    }
L00410618:
    return 2;
L0041061f:
    if ((unsigned int)(v0 & 0xff) > 3) {
        goto L00410630;
    }
L0041062c:
    return 0;
L00410630:
    return 1;
}

// OPEN: not yet the target's code. DISTANCE order=13 size=6 slots=9 regs_local=0 regs_eval=1 bytes=36
// 0x004100e6 OPEN flags=-3 -r- -O1 -Ov size=53
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int g_00490070;
extern int g_004a2450;
int fn_00484961(int);

int fn_004100e6(int p1, int p2, int p3, short p4, int p5)
{
    int v0;
    int v1;

L004100e6:
    if (!p5) {
        goto L004100f5;
    }
L004100f0:
    v0 = p5;
    goto L004100fa;
L004100f5:
    v0 = (int)&g_00490070;
L004100fa:
    v1 = v0;
    return fn_00484961(v1);
}

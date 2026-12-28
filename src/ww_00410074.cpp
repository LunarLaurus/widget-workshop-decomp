// OPEN: not yet the target's code. DISTANCE order=10 size=2 slots=7 regs_local=0 regs_eval=1 bytes=30
// 0x00410074 OPEN flags=-3 -r- -O1 -Ov size=45
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int g_00490070;
extern int g_004a2450;
int fn_00484955(int);

int fn_00410074(int p1, int p2, int p3)
{
    int v0;
    int v1;

L00410074:
    if (!p3) {
        goto L00410083;
    }
L0041007e:
    v0 = p3;
    goto L00410088;
L00410083:
    v0 = (int)&g_00490070;
L00410088:
    v1 = v0;
    return fn_00484955(v1);
}

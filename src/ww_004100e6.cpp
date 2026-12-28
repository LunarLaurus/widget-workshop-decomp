// OPEN: not yet the target's code. DISTANCE order=12 size=22 slots=7 regs_local=0 regs_eval=0 bytes=20
// 0x004100e6 OPEN flags=-3 size=53
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int g_00490070;
extern int g_004a2450;
int fn_00484961(int);

void fn_004100e6(short p1, int p2, int p3, unsigned short p4, int p5)
{
    int v2;
    short v1;

    v1 = (short)(char)p5;
    if (p1) {
    } else {
        v2 = (int)&g_00490070;
        p5 = v2;
    }
    fn_00484961(p4);
}

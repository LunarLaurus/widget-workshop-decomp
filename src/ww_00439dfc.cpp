// OPEN: not yet the target's code. DISTANCE order=16 size=4 slots=2 regs_local=0 regs_eval=5 bytes=39
// 0x00439dfc OPEN flags=-3 -r- -O1 -Ov size=65
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int g_004a1918;
extern int g_004a191c;

int fn_00439dfc(int *param_1)
{
    if (((*param_1 - 1U) < 2) || (*param_1 != 3)) {
        param_1[6] = 0;
    } else {
        param_1[6] = g_004a1918;
        param_1[7] = g_004a191c;
    }
    return 1;
}

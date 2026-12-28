// OPEN: not yet the target's code. DISTANCE order=39 size=14 slots=4 regs_local=7 regs_eval=0 bytes=51
// 0x0043e530 OPEN flags=-3 -r- -O1 -Ov size=69
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
void fn_0043e530(unsigned char *param_1, char *param_2, int param_3)
{
    int iVar1;

    if (param_3 <= 0) {
        return;
    }
    while (1) {
        if (!1) {
            goto L1;
        }
        do {
            if (((iVar1 = (int)(char)(*param_2 - 0x80) + *param_1) >> 8) != '\0') {
                break;
            }
joined_r0x0043e567:
            if (--param_3 == 0) {
                return;
            }
        } while (1);
L1:
        if (-1 <= -1) {
            goto joined_r0x0043e567;
        } else if (param_3 == iVar1) {
            break;
        }
    }
}

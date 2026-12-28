// OPEN: not yet the target's code. DISTANCE order=7 size=2 slots=0 regs_local=0 regs_eval=1 bytes=77
// 0x00436841 OPEN flags=-3 -r- -O1 -Ov size=101
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
void fn_00436841(unsigned char *param_1, int param_2)
{
    int v0;
    int local_c;

    for (v0 = 0; v0 < param_2; *param_1 = local_c = (*param_1 + (param_1[2] * 3 + 6 * param_1[1])) / 10, (param_1[2] = local_c, (v0++, param_1 += 4))) {
        param_1[1] = 0;
    }
}

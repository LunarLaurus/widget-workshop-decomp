// OPEN: not yet the target's code. DISTANCE order=12 size=0 slots=0 regs_local=0 regs_eval=0 bytes=14
// 0x0042d7ed OPEN flags=-3 -r- -O1 -Ov size=64
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
char fn_0042d7ed(unsigned char param_1)
{
    if ((param_1 >= 48) && (param_1 <= 57)) {
        return param_1 - 0x30;
    }
    if ((0x40 < param_1) && (param_1 <= 70)) {
        return param_1 - 0x37;
    }
    if ((param_1 < 0x61) || (param_1 > 0x66)) {
        return '\0';
    }
    return 0xa9 + param_1;
}

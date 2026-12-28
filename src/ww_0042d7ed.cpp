// 0x0042d7ed MATCH flags=-3 -r- -O1 -Ov size=64
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
char fn_0042d7ed(unsigned char param_1)
{
    if ((param_1 >= 48) && (param_1 <= 57)) {
        return param_1 - 0x30;
    }
    if ((param_1 >= 65) && (param_1 <= 70)) {
        return param_1 - 0x37;
    }
    if ((param_1 >= 0x61) && (param_1 <= 0x66)) {
        return param_1 + 0xa9;
    }
    return '\0';
}

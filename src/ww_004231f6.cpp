// OPEN: not yet the target's code. DISTANCE order=22 size=49 slots=15 regs_local=0 regs_eval=0 bytes=46
// 0x004231f6 OPEN flags=-3 -r- -O1 -Ov size=113
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct UShort { short i; };
struct S_004231f6_param_2;
#pragma pack(1)
struct S_004231f6_param_2 { char pad0[8]; short f8; short fa; };
#pragma pack()

short *fn_004231f6(short *param_1, S_004231f6_param_2 *param_2, short *param_3)
{
    short v3;
    short v4;
    short v0;
    short v2;
    UShort sVar1;

    v3 = param_2->f8;
    v4 = v2 = v3;
    sVar1.i = v0 = v4;
    *param_1 = *param_3 - sVar1.i;
    return param_1;
}

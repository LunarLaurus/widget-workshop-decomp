// OPEN: not yet the target's code. DISTANCE order=21 size=53 slots=14 regs_local=0 regs_eval=0 bytes=38
// 0x004231f6 OPEN flags=-3 -r- -O1 -Ov size=113
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct UShort { short i; };
struct S_004231f6_param_2;
#pragma pack(1)
struct S_004231f6_param_2 { char pad0[8]; short f8; short fa; };
#pragma pack()

short *fn_004231f6(short *param_1, S_004231f6_param_2 *param_2, short *param_3)
{
    short v2;
    short v1;
    short v3;
    short v4;
    int v0;
    UShort sVar1;

    v2 = param_2->f8;
    v1 = v2;
    v0 = v4 = v3 = v1;
    *param_1 = *param_3 - sVar1.i;
    return param_1;
}

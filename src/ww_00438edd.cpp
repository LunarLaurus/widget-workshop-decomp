// 0x00438edd MATCH flags=-3 -r- -O1 -Ov size=51
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_00438edd_param_1;
#pragma pack(1)
struct S_00438edd_param_1 { char pad0[4]; int f4; };
#pragma pack()

int fn_00438edd(S_00438edd_param_1 *param_1, int param_2, int param_3)
{
    return param_1->f4 + param_2 + (((unsigned short *)param_1->f4)[3] - 1 - param_3) * (0xfffffffc & (((unsigned short *)param_1->f4)[2] + 3)) + 8;
}

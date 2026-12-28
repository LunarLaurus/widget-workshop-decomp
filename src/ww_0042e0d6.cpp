// 0x0042e0d6 MATCH flags=-3 -r- -O1 -Ov size=14
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0042e0d6_param_1;
#pragma pack(1)
struct S_0042e0d6_param_1 { char pad0[44]; int f2c; };
#pragma pack()

int fn_0042e0d6(S_0042e0d6_param_1 *param_1)
{
    return ((int *)param_1->f2c)[6];
}

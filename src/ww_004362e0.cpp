// 0x004362e0 MATCH flags=-3 -r- -O1 -Ov size=81
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_004362e0_param_1;
struct S_004362e0_param_2;
#pragma pack(1)
struct S_004362e0_param_1 { char pad0[4]; int f4; int f8; };
#pragma pack()
#pragma pack(1)
struct S_004362e0_param_2 { char pad0[4]; int f4; int f8; };
#pragma pack()

void fn_004362e0(S_004362e0_param_1 *param_1, S_004362e0_param_2 *param_2)
{
    if (param_2->f4 != 0) {
        ((int *)param_2->f4)[2] = param_2->f8;
    } else {
        param_1->f4 = param_2->f8;
    }
    if (param_2->f8 != 0) {
        ((int *)param_2->f8)[1] = param_2->f4;
    } else {
        param_1->f8 = param_2->f4;
    }
}

// 0x0043cfa0 MATCH flags=-3 -r- -O1 -Ov size=70
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0043cfa0_param_1 { char pad0[4]; short f4; short f6; short f8; };
#pragma pack()
extern int *g_004a4330;

int *fn_0043cfa0(int *param_1, int *param_2, short param_3)
{
    int *v0;

    ((S_0043cfa0_param_1 *)param_1)->f6 = 0;
    ((S_0043cfa0_param_1 *)param_1)->f4 = 0;
    *param_1 = 0;
    v0 = param_2;
    param_1[1] = *v0;
    ((S_0043cfa0_param_1 *)param_1)->f8 = param_3;
    *g_004a4330 += 1;
    return param_1;
}

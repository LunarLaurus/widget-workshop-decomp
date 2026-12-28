// OPEN: not yet the target's code. DISTANCE order=6 size=2 slots=0 regs_local=0 regs_eval=0 bytes=27
// 0x0043cb40 OPEN flags=-3 -r- -O1 -Ov size=66
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0043cb40_param_1 { char pad0[2]; short f2; };
#pragma pack()
extern int *g_004a4330;

int *fn_0043cb40(int *param_1, int *param_2, int param_3)
{
    unsigned int v0;

    ((S_0043cb40_param_1 *)param_1)->f2 = 0;
    *(short *)param_1 = 0;
    *param_1 = *param_2;
    v0 = param_3;
    param_1[1] = v0;
    ((S_0043cb40_param_1 *)param_1)->f2 = 1;
    (*g_004a4330)++;
    return param_1;
}

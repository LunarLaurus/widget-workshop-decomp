// OPEN: not yet the target's code. DISTANCE order=7 size=2 slots=0 regs_local=0 regs_eval=0 bytes=44
// 0x00439062 OPEN flags=-3 -r- -O1 -Ov size=56
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_00439062_param_2;
#pragma pack(1)
struct S_00439062_param_2 { char pad0[4]; int f4; };
#pragma pack()

unsigned int *fn_00439062(unsigned int *param_1, S_00439062_param_2 *param_2)
{
    int v2;
    int v1 = param_2->f4 + 6;

    v2 = *(unsigned short *)v1;
    *param_1 = ((unsigned short *)param_2->f4)[2];
    param_1[1] = v2;
    return param_1;
}

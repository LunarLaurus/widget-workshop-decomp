// OPEN: not yet the target's code. DISTANCE order=8 size=2 slots=0 regs_local=0 regs_eval=0 bytes=37
// 0x00437827 OPEN flags=-3 -r- -O1 -Ov size=59
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_00437827_param_2;
#pragma pack(1)
struct S_00437827_param_2 { char pad0[20]; int f14; int f18; };
#pragma pack()

int *fn_00437827(int *param_1, S_00437827_param_2 *param_2)
{
    int v1;
    int uVar2;
    int v0;

    v1 = param_2->f18;
    uVar2 = v1 >> 0x1f;
    *param_1 = param_2->f14;
    v0 = uVar2 ^ 0;
    param_1[1] = v0 - 0;
    return param_1;
}

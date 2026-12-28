// OPEN: not yet the target's code. DISTANCE order=2 size=6 slots=2 regs_local=3 regs_eval=1 bytes=15
// 0x0043d182 OPEN flags=-3 size=30
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0043d182_param_1;
#pragma pack(1)
struct S_0043d182_param_1 { char pad0[2]; int f2; int f6; };
#pragma pack()

char fn_0043d182(S_0043d182_param_1 *param_1, int *param_2)
{
    int v2;
    S_0043d182_param_1 *v1;
    int v0;

    v2 = *param_2;
    v1->f2 = v2;
    v1 = param_1;
    param_1->f6 = v0 = param_2[1];
}

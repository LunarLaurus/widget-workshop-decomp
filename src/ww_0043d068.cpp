// OPEN: not yet the target's code. DISTANCE order=7 size=17 slots=3 regs_local=0 regs_eval=2 bytes=25
// 0x0043d068 OPEN flags=-3 -r- -O1 -Ov size=65
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0043d068_param_1 { char pad0[2]; short f2; };
#pragma pack()
#pragma pack(1)
struct S_0043d068_param_2 { char pad0[1]; short f1; };
#pragma pack()

int fn_0043d068(int *param_1, int *param_2)
{
    int *v0;
    int v3;
    int v2;

    v0 = param_2;
    v3 = *v0;
    param_1[v2] = v3;
    *param_1 = 0;
    v2 = 1;
    return 6;
}

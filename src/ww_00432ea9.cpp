// OPEN: not yet the target's code. DISTANCE order=22 size=36 slots=8 regs_local=0 regs_eval=6 bytes=55
// 0x00432ea9 OPEN flags=-3 -r- -O1 -Ov size=109
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct V_00432ea9_puVar1 { virtual int v0(int, int, int); };

void fn_00432ea9(int *param_1, int param_2)
{
    int v3;
    int v4;
    int v6;
    int v1;
    int v7;
    int v5;
    int v2 = param_1[0xd];

    v6 = *param_1;
    v1 = 4;
    v3 = v2;
    v4 = param_1[v7];
    v5 = param_1[v7];
    ((V_00432ea9_puVar1 *)v5)->v0(param_2, v6, v4);
}

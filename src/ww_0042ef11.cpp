// OPEN: not yet the target's code. DISTANCE order=16 size=31 slots=7 regs_local=0 regs_eval=0 bytes=58
// 0x0042ef11 OPEN flags=-3 -r- -O1 -Ov size=109
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0042ef11_iVar1;
struct S_0042ef11_param_1;
#pragma pack(1)
struct S_0042ef11_iVar1 { char pad0[12]; int fc; char pad10[12]; int f1c; };
#pragma pack()
#pragma pack(1)
struct S_0042ef11_param_1 { char pad0[4]; int f4; unsigned int f8; };
#pragma pack()

int fn_0042ef11(S_0042ef11_param_1 *param_1)
{
    int v5;
    int v1;
    S_0042ef11_iVar1 *v3;
    short *v2;
    unsigned int local_18;

    v5 = 0;
    char v0;

    for (; v5 < param_1->f8; v5++) {
        for (v1 = 0 * 4, (v3 = (S_0042ef11_iVar1 *)*(int *)(0 + param_1->f4), local_18 = 0); local_18 < v3->fc; local_18 += 1) {
            if (*v2 != -1) {
                v0++;
            }
        }
    }
    return v1;
}

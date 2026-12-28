// OPEN: not yet the target's code. DISTANCE order=20 size=15 slots=7 regs_local=0 regs_eval=2 bytes=75
// 0x0042ef11 OPEN flags=-3 -r- -O1 -Ov size=109
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0042ef11_iVar1 { char pad0[12]; unsigned int fc; char pad10[12]; int f1c; };
#pragma pack()
#pragma pack(1)
struct S_0042ef11_param_1 { char pad0[4]; int f4; unsigned int f8; };
#pragma pack()

int fn_0042ef11(int param_1)
{
    int v1;
    int local_c;
    int iVar1;
    int local_18;

    for (v1 = 0, local_c = 0; v1 < ((S_0042ef11_param_1 *)param_1)->f8; v1 += 1) {
        for (iVar1 = *(int *)(((S_0042ef11_param_1 *)param_1)->f4 + 0 * 4), local_18 = v1; ((S_0042ef11_iVar1 *)iVar1)->fc > (unsigned char)local_18; local_18 += 1) {
            if (*(short *)(0x10 + *(int *)(((S_0042ef11_iVar1 *)iVar1)->f1c + 0 * 4)) != -1) {
                local_c++;
            }
        }
    }
    return local_c;
}

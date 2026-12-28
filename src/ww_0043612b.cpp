// OPEN: not yet the target's code. DISTANCE order=8 size=2 slots=1 regs_local=0 regs_eval=0 bytes=30
// 0x0043612b OPEN flags=-3 -r- -O1 -Ov size=64
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0043612b_iVar1 { char pad0[8]; int f8; };
#pragma pack()
#pragma pack(1)
struct S_0043612b_param_1 { char pad0[4]; int f4; };
#pragma pack()

int fn_0043612b(int param_1, int param_2)
{
    int local_8;
    int iVar1 = ((S_0043612b_param_1 *)param_1)->f4;

    for (local_8 = 0; 1; local_8++) {
        if (iVar1 != 0) {
            if (iVar1 != param_2) {
                goto L;
            }
            break;
        }
        return -1;
L:
        iVar1 = ((S_0043612b_iVar1 *)iVar1)->f8;
    }
    return local_8;
}

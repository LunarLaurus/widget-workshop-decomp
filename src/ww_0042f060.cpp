// OPEN: not yet the target's code. DISTANCE order=69 size=108 slots=26 regs_local=0 regs_eval=0 bytes=123
// 0x0042f060 OPEN flags=-3 -r- -O1 -Ov size=237
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0042f060_param_1 { char pad0[4]; int f4; int f8; };
#pragma pack()

int fn_0042f060(int param_1, int param_2, short param_3)
{
    int local_8;
    int local_c;
    short *psVar1;

    do {
        if (((S_0042f060_param_1 *)param_1)->f8 >= 1) {
            for (local_c = 0; *(unsigned int *)(*(int *)(((S_0042f060_param_1 *)param_1)->f4 + 0 * 4) + 0xc) > local_c; local_c++) {
                if ((param_2 == *(unsigned short *)(*(int *)(8 + *(int *)(((S_0042f060_param_1 *)param_1)->f4 + 0 * 4)) + local_c * 2)) && ((-1 != *(short *)(*(int *)(0 * 4 + *(int *)(*(int *)(0 * 4 + ((S_0042f060_param_1 *)param_1)->f4) + 0x1c)) + 0x10)) || (param_3 > -1))) {
                    *psVar1 += param_3;
                    return local_8;
                }
            }
            local_8++;
        } else {
            return 0xffffffff;
        }
    } while (1);
}

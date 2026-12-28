// OPEN: not yet the target's code. DISTANCE order=26 size=67 slots=12 regs_local=0 regs_eval=0 bytes=37
// 0x0042f14d OPEN flags=-3 -r- -O1 -Ov size=115
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0042f14d_param_1;
#pragma pack(1)
struct S_0042f14d_param_1 { char pad0[4]; int f4; int f8; };
#pragma pack()

int fn_0042f14d(S_0042f14d_param_1 *param_1)
{
    int v2;
    int local_8;
    char v1;
    int v0;

    for (local_8 = 0; (unsigned int)local_8 < param_1->f8; local_8 += 1) {
        while (1) {
            v1 = *(unsigned int *)(0xc + (v0 = v2));
            v2 = *(int *)(param_1->f4 + 4 * 0);
            if (0 < 1) {
                break;
            }
        }
    }
}

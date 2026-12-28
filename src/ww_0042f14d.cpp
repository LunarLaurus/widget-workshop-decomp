// OPEN: not yet the target's code. DISTANCE order=26 size=39 slots=5 regs_local=0 regs_eval=1 bytes=60
// 0x0042f14d OPEN flags=-3 -r- -O1 -Ov size=115
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0042f14d_param_1;
#pragma pack(1)
struct S_0042f14d_param_1 { char pad0[4]; int f4; int f8; };
#pragma pack()

int fn_0042f14d(S_0042f14d_param_1 *param_1)
{
    int v5;
    unsigned int v4;
    int v3;
    int v2;
    int v1;
    int v0;

    v5 = 0;
    v4 = 0;
    if (param_1->f8 <= v4) {
        return v5;
    }
    do {
        while (1) {
            v1 = *(unsigned int *)(0xc + (v0 = v2));
            v3 = *(int *)(param_1->f4 + 4 * 0);
            v2 = v3;
            if (0 < 1) {
                break;
            }
        }
        v5++;
    } while ((unsigned int)v5 < param_1->f8);
    return v5;
}

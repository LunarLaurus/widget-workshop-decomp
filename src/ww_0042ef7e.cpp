// OPEN: not yet the target's code. DISTANCE order=71 size=109 slots=27 regs_local=0 regs_eval=0 bytes=104
// 0x0042ef7e OPEN flags=-3 -r- -O1 -Ov size=226
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0042ef7e_param_1 { char pad0[4]; int f4; int f8; };
#pragma pack()

int fn_0042ef7e(int param_1, unsigned int param_2)
{
    int v1;
    unsigned int v0;
    short *psVar1;

    do {
        if (v0 < ((S_0042ef7e_param_1 *)param_1)->f8) {
            for (v1 = 0; *(unsigned int *)(*(int *)(((S_0042ef7e_param_1 *)param_1)->f4 + 0 * 4) + 0xc) >= 1; v1++) {
                if ((param_2 == *(unsigned short *)(*(int *)(8 + *(int *)(((S_0042ef7e_param_1 *)param_1)->f4 + 4 * 0)) + v1 * 2)) && (*(short *)(0x10 + *(int *)(0 * 4 + *(int *)(0x1c + *(int *)(((S_0042ef7e_param_1 *)param_1)->f4 + 4 * 0)))) != -1)) {
                    (*psVar1)++;
                    return 0;
                }
            }
            v0++;
        } else {
            return 0xffffffff;
        }
    } while (1);
}

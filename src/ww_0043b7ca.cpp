// OPEN: not yet the target's code. DISTANCE order=190 size=26 slots=231 regs_local=0 regs_eval=0 bytes=814
// 0x0043b7ca OPEN flags=-3 -r- -O1 -Ov size=972
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
#include <windows.h>
extern int __cdecl fn_0041195a(...);
extern void fn_0043beac(...);
extern int fn_00411e03(...);
extern int fn_0041e167(...);
extern int fn_004117ce(...);
extern int fn_004118d0(...);
extern int fn_004118e5(...);
extern int fn_0043cef1(...);
extern int fn_0041198a(...);
extern int fn_00480ec4(...);
extern double fn_00481228(...);
extern int g_0043bb8a;
extern int g_0043bb92;
extern double g_00496620;

int __cdecl fn_0043b7ca(int *param_1, int param_2, short *param_3)
{
    short sVar1;
    int uVar2;
    int *puVar3;
    double fVar4;
    short *psVar5;
    int local_5c;
    int local_58;
    short local_54[4];
    short local_4c;
    short local_4a;
    short local_48;
    short local_46;
    short local_44;
    short local_42;
    int local_40;
    int *local_3c;
    int local_38;
    int local_34;
    int local_30;
    int local_2c;
    double local_28;
    double local_20;
    int local_18;
    int local_14;
    int local_10;
    int local_c;
    int local_8;

    local_2c = 0;
    local_30 = 0;
    local_34 = 0;
    local_38 = 0;
    fn_0041195a(&local_48, 0, 0, 0, 0);
    psVar5 = (short *)&param_2;
    fn_0043beac((int *)local_54, param_1);
    uVar2 = fn_00411e03(local_54, psVar5);
    if ((char)uVar2 == 0) {
        uVar2 = 0;
    } else {
        local_28 = g_00496620 * (double)g_0043bb8a;
        fn_0041e167((short *)&local_58, *param_1, *(unsigned short *)((int)param_1 + 2));
        local_2c = local_58;
        fn_0041e167((short *)&local_5c, param_1[1], *(unsigned short *)((int)param_1 + 10));
        local_30 = local_5c;
        local_34 = local_2c;
        local_4a = 0;
        for (local_3c = (int *)fn_004117ce((int *)((int)param_1 + 0x11)); local_3c != (int *)0x0; local_3c = (int *)fn_004118d0(local_3c)) {
            local_40 = fn_004118e5((int)local_3c);
            puVar3 = (int *)fn_0043cef1(local_40);
            local_38 = *puVar3;
            fn_0041198a(&local_48, local_34, local_38);
            uVar2 = fn_00480ec4();
            sVar1 = (short)uVar2;
            fn_0041195a(&local_48, local_46 + sVar1, local_48 + sVar1, local_42 - sVar1, local_44 - sVar1);
            uVar2 = fn_00411e03(&local_48, (short *)&param_2);
            if ((char)uVar2 != 0) {
                local_8 = (int)(short)local_38 - (int)(short)local_34;
                local_c = (int)*(unsigned short *)((char *)&local_34 + 2) - (int)*(unsigned short *)((char *)&local_38 + 2);
                local_10 = -((short)local_34 * local_c) - *(unsigned short *)((char *)&local_34 + 2) * local_8;
                local_14 = *(unsigned short *)((char *)&param_2 + 2) * local_8 + (short)param_2 * local_c + local_10;
                local_18 = local_8 * local_8 + local_c * local_c;
                if (local_18 == 0) {
                    local_20 = 0.0;
                } else {
                    fVar4 = fn_00481228((double)local_18);
                    local_20 = (double)((double)local_14 / fVar4);
                }
                if (local_20 < (double)g_0043bb92) {
                    local_20 = -local_20;
                }
                if (local_20 < local_28) {
                    local_4c = local_4a;
                    local_28 = local_20;
                }
            }
            local_34 = local_38;
            local_4a = local_4a + 1;
        }
        local_38 = local_30;
        fn_0041198a(&local_48, local_34, local_30);
        uVar2 = fn_00480ec4();
        sVar1 = (short)uVar2;
        fn_0041195a(&local_48, local_46 + sVar1, local_48 + sVar1, local_42 - sVar1, local_44 - sVar1);
        uVar2 = fn_00411e03(&local_48, (short *)&param_2);
        if ((char)uVar2 != 0) {
            local_8 = (int)(short)local_38 - (int)(short)local_34;
            local_c = (int)*(unsigned short *)((char *)&local_34 + 2) - (int)*(unsigned short *)((char *)&local_38 + 2);
            local_10 = -((short)local_34 * local_c) - *(unsigned short *)((char *)&local_34 + 2) * local_8;
            local_14 = *(unsigned short *)((char *)&param_2 + 2) * local_8 + (short)param_2 * local_c + local_10;
            local_18 = local_8 * local_8 + local_c * local_c;
            if (local_18 == 0) {
                local_20 = 0.0;
            } else {
                fVar4 = fn_00481228((double)local_18);
                local_20 = (double)((double)local_14 / fVar4);
            }
            if (local_20 < (double)g_0043bb92) {
                local_20 = -local_20;
            }
            if (local_20 < local_28) {
                local_4c = local_4a;
                local_28 = local_20;
            }
        }
        if (g_00496620 <= local_28) {
            uVar2 = 0;
        } else {
            *param_3 = local_4c;
            uVar2 = ((unsigned int)(unsigned int)(unsigned)((unsigned int)param_3 >> 8) << 8) | (unsigned char)1;
        }
    }
    return uVar2;
}

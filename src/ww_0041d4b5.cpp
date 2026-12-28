// OPEN: not yet the target's code. DISTANCE order=336 size=580 slots=275 regs_local=0 regs_eval=18 bytes=843
// 0x0041d4b5 OPEN flags=-3 -r- -O1 -Ov size=1552
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern int g_0041d6a2;
#include <windows.h>
extern int fn_0047dacc(...);
extern int fn_0041195a(...);
extern int fn_00411a0f(...);
extern int fn_00411c6f(...);
extern int fn_00479cd6(...);
extern int fn_004263fc(...);
extern int fn_00422a68(...);
extern int fn_00422d32(...);
extern int fn_00479be9(...);
extern int g_004a0808;
extern int g_004a273c;
extern int g_004a2848;
extern int *g_004a4330;

void __cdecl fn_0041d4b5(int param_1, int *param_2, int *param_3)
{
    char bVar1;
    int uVar2;
    char cVar3;
    short *psVar4;
    int iVar5;
    int iVar6;
    unsigned int uVar7;
    int iVar8;
    int iVar9;
    int *unaff_FS_OFFSET;
    char uStack00000000;
    int auStackY_324[128];
    void *hDC;
    int uVar10;
    char in_stack_fffffef4;
    RECT local_fc[8];
    int local_70[2];
    short local_68;
    short local_66;
    short local_64;
    short local_62;
    short *local_60;
    int *local_5c;
    int *local_58;
    short local_54[4];
    short local_4c;
    short local_4a;
    short local_48;
    short local_46;
    short *local_44;
    int *local_40;
    int local_3c;
    int local_38;
    int local_34;
    int local_30;
    int local_2c;
    short local_1c;
    char **local_c;
    void *local_8;

    fn_0047dacc(in_stack_fffffef4);
    fn_0041195a((short *)&local_34, 0, 0, 0, 0);
    local_40 = (int *)(param_1 + 0x18);
    local_44 = (short *)(param_1 + 0x14);
    fn_00411a0f((int *)&local_4c, local_40);
    fn_0041195a(&local_4c, local_4a + local_44[1], local_4c + *local_44, local_46 + local_44[1], local_48 + *local_44);
    fn_00411a0f((int *)local_54, (int *)&local_4c);
    fn_00411c6f(&local_3c, param_2, local_54);
    local_34 = local_3c;
    uVar10 = local_34;
    local_30 = local_38;
    uVar2 = local_30;
    bVar1 = 1;
    *(unsigned short *)((char *)&local_30 + 2) = (short)((unsigned int)local_38 >> 0x10);
    *(unsigned short *)((char *)&local_34 + 2) = (short)((unsigned int)local_3c >> 0x10);
    if (0 < ((int)*(unsigned short *)((char *)&local_30 + 2) - (int)*(unsigned short *)((char *)&local_34 + 2))) {
        *(unsigned short *)((char *)&local_30 + 0) = (short)local_38;
        *(unsigned short *)((char *)&local_34 + 0) = (short)local_3c;
        if (0 < ((int)(short)local_30 - (int)(short)local_34)) {
            bVar1 = 0;
        }
    }
    if (bVar1) {
        *unaff_FS_OFFSET = local_2c;
    } else {
        local_58 = (int *)((int)param_3 + 0x10e);
        local_1c = 8;
        local_34 = uVar10;
        local_30 = uVar2;
        fn_00479cd6(&local_c, 0x8000);
        local_5c = (int *)(param_1 + 0x18);
        local_60 = (short *)(param_1 + 0x14);
        fn_00411a0f((int *)&local_68, local_5c);
        fn_0041195a(&local_68, local_66 + local_60[1], local_68 + *local_60, local_62 + local_60[1], local_64 + *local_60);
        fn_00411a0f(local_70, (int *)&local_68);
        if (&uStack00000000 == (char *)0xc) {
            local_8 = (void *)0x0;
        }
        hDC = (void *)local_58[1];
        FrameRect(hDC, local_fc + -1, local_8);
        if (*(char *)(param_1 + 0xc) != 0) {
            uVar10 = (int)&g_0041d6a2;
            cVar3 = fn_004263fc(g_004a2848);
            if (cVar3 != 0) {
                fn_00411a0f(auStackY_324 + 0x83, param_2);
                psVar4 = (short *)fn_00422a68(g_004a273c, 1);
                iVar5 = (int)(short)(psVar4[2] - *psVar4) >> 1;
                if (iVar5 < 0) {
                    iVar5 = iVar5 + (unsigned int)(((int)(short)(psVar4[2] - *psVar4) & 1U) != 0);
                }
                iVar6 = (int)(short)(psVar4[3] - psVar4[1]) >> 1;
                if (iVar6 < 0) {
                    iVar6 = iVar6 + (unsigned int)(((int)(short)(psVar4[3] - psVar4[1]) & 1U) != 0);
                }
                uVar7 = (unsigned int)(short)(*(short *)(param_1 + 0x1c) - *(short *)(param_1 + 0x18));
                iVar8 = (int)uVar7 >> 1;
                if (iVar8 < 0) {
                    iVar8 = iVar8 + (unsigned int)((uVar7 & 1) != 0);
                }
                uVar7 = (unsigned int)(short)(*(short *)(param_1 + 0x1e) - *(short *)(param_1 + 0x1a));
                iVar9 = (int)uVar7 >> 1;
                if (iVar9 < 0) {
                    iVar9 = iVar9 + (unsigned int)((uVar7 & 1) != 0);
                }
                fn_00422d32(g_004a273c, 1, ((unsigned int)(unsigned short)(*(short *)(param_1 + 0x16) + *(short *)(param_1 + 0x1a) + (short)iVar9 - (psVar4[1] + (short)iVar6)) << 16) | (unsigned short)(*(short *)(param_1 + 0x14) + *(short *)(param_1 + 0x18) + (short)iVar8 - (*psVar4 + (short)iVar5)), hDC, uVar10, param_3);
            }
        }
        *g_004a4330 = *g_004a4330 + -1;
        *g_004a4330 = *g_004a4330 + -1;
        local_c = (char **)&g_004a0808;
        fn_00479be9((int)&local_c);
        *g_004a4330 = *g_004a4330 + -1;
        *unaff_FS_OFFSET = local_2c;
    }
}

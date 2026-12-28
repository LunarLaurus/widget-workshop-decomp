// OPEN: not yet the target's code. DISTANCE order=344 size=117 slots=253 regs_local=0 regs_eval=47 bytes=1161
// 0x0043d39b OPEN flags=-3 -r- -O1 -Ov size=1325
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern int g_0043d844;
extern int g_0043d7c2;
extern int g_0043d740;
extern int g_0043d618;
extern int g_0043d55c;
extern int g_0043d48a;
extern int g_0043d3cf;
#include <windows.h>
extern int fn_0041195a(...);
extern int fn_00422a68(...);
extern int fn_00411a0f(...);
extern int fn_00422d32(...);
void __cdecl fn_0043d39b(short *param_1, short *param_2, int *param_3)
{
    int uVar1;
    short sVar2;
    int *puVar3;
    short sVar4;
    int uVar5;
    int uVar6;
    int iVar7;
    int *piVar8;
    int local_6c[22];
    unsigned short local_12;
    unsigned short local_10;
    int local_c;
    int local_8;

    fn_0041195a((short *)&local_c, 0, 0, 0, 0);
    if (*param_1 != 0) {
        iVar7 = *(int *)((int)param_1 + 7);
        uVar5 = (int)&g_0043d3cf;
        puVar3 = (int *)fn_00422a68(iVar7, 2);
        local_c = *puVar3;
        local_8 = puVar3[1];
        if (*param_2 < (short)((short)local_8 - (short)local_c)) {
            sVar4 = param_1[1];
            for (local_10 = param_1[2]; (int)(unsigned int)local_10 < (int)param_1[4]; local_10 = local_10 + (*(unsigned short *)((char *)&local_8 + 2) - *(unsigned short *)((char *)&local_c + 2))) {
                piVar8 = param_3;
                fn_00411a0f(local_6c + -4, (int *)param_2);
                fn_00422d32(*(int *)((int)param_1 + 7), 2, ((unsigned int)(unsigned short)local_10 << 16) | (unsigned short)sVar4, uVar5, iVar7, piVar8);
            }
        }
        iVar7 = *(int *)((int)param_1 + 7);
        uVar5 = (int)&g_0043d48a;
        puVar3 = (int *)fn_00422a68(iVar7, 6);
        local_c = *puVar3;
        local_8 = puVar3[1];
        if (((int)param_1[3] - (int)(short)((short)local_8 - (short)local_c)) < (int)param_2[2]) {
            sVar2 = (short)local_8 - (short)local_c;
            sVar4 = param_1[3];
            for (local_10 = param_1[2]; (int)(unsigned int)local_10 < (int)param_1[4]; local_10 = local_10 + (*(unsigned short *)((char *)&local_8 + 2) - *(unsigned short *)((char *)&local_c + 2))) {
                piVar8 = param_3;
                fn_00411a0f(local_6c + -4, (int *)param_2);
                fn_00422d32(*(int *)((int)param_1 + 7), 6, ((unsigned int)(unsigned short)local_10 << 16) | (unsigned short)(sVar4 - sVar2), uVar5, iVar7, piVar8);
            }
        }
        iVar7 = *(int *)((int)param_1 + 7);
        uVar6 = (int)&g_0043d55c;
        puVar3 = (int *)fn_00422a68(iVar7, 8);
        uVar5 = *puVar3;
        uVar1 = puVar3[1];
        *(unsigned short *)((char *)&local_8 + 2) = (short)((unsigned int)uVar1 >> 0x10);
        *(unsigned short *)((char *)&local_c + 2) = (short)((unsigned int)uVar5 >> 0x10);
        sVar4 = *(unsigned short *)((char *)&local_8 + 2) - *(unsigned short *)((char *)&local_c + 2);
        local_c = uVar5;
        local_8 = uVar1;
        if (param_2[1] < sVar4) {
            sVar4 = param_1[2];
            for (local_12 = param_1[1]; (int)(unsigned int)local_12 < (int)param_1[3]; local_12 = local_12 + ((short)local_8 - (short)local_c)) {
                piVar8 = param_3;
                fn_00411a0f(local_6c + -4, (int *)param_2);
                fn_00422d32(*(int *)((int)param_1 + 7), 8, ((unsigned int)(unsigned short)sVar4 << 16) | (unsigned short)local_12, uVar6, iVar7, piVar8);
            }
        }
        iVar7 = *(int *)((int)param_1 + 7);
        uVar6 = (int)&g_0043d618;
        puVar3 = (int *)fn_00422a68(iVar7, 4);
        uVar5 = *puVar3;
        uVar1 = puVar3[1];
        *(unsigned short *)((char *)&local_8 + 2) = (short)((unsigned int)uVar1 >> 0x10);
        *(unsigned short *)((char *)&local_c + 2) = (short)((unsigned int)uVar5 >> 0x10);
        if (((int)param_1[4] - (int)(short)(*(unsigned short *)((char *)&local_8 + 2) - *(unsigned short *)((char *)&local_c + 2))) < (int)param_2[3]) {
            sVar2 = *(unsigned short *)((char *)&local_8 + 2) - *(unsigned short *)((char *)&local_c + 2);
            sVar4 = param_1[4];
            local_c = uVar5;
            local_8 = uVar1;
            for (local_12 = param_1[1]; uVar5 = local_c, uVar1 = local_8, (int)(unsigned int)local_12 < (int)param_1[3]; local_12 = local_12 + ((short)local_8 - (short)local_c)) {
                piVar8 = param_3;
                fn_00411a0f(local_6c + -4, (int *)param_2);
                fn_00422d32(*(int *)((int)param_1 + 7), 4, ((unsigned int)(unsigned short)(sVar4 - sVar2) << 16) | (unsigned short)local_12, uVar6, iVar7, piVar8);
            }
        }
        local_8 = uVar1;
        local_c = uVar5;
        piVar8 = param_3;
        fn_00411a0f(local_6c + -4, (int *)param_2);
        fn_00422d32(*(int *)((int)param_1 + 7), 1, *(int *)((int)param_1 + 1), uVar6, iVar7, piVar8);
        iVar7 = *(int *)((int)param_1 + 7);
        uVar5 = (int)&g_0043d740;
        puVar3 = (int *)fn_00422a68(iVar7, 3);
        local_c = *puVar3;
        local_8 = puVar3[1];
        piVar8 = param_3;
        fn_00411a0f(local_6c + -4, (int *)param_2);
        fn_00422d32(*(int *)((int)param_1 + 7), 3, ((unsigned int)(unsigned short)(param_1[4] - (*(unsigned short *)((char *)&local_8 + 2) - *(unsigned short *)((char *)&local_c + 2))) << 16) | (unsigned short)param_1[1], uVar5, iVar7, piVar8);
        iVar7 = *(int *)((int)param_1 + 7);
        uVar5 = (int)&g_0043d7c2;
        puVar3 = (int *)fn_00422a68(iVar7, 7);
        local_c = *puVar3;
        local_8 = puVar3[1];
        piVar8 = param_3;
        fn_00411a0f(local_6c + -4, (int *)param_2);
        fn_00422d32(*(int *)((int)param_1 + 7), 7, ((unsigned int)(unsigned short)param_1[2] << 16) | (unsigned short)(param_1[3] - ((short)local_8 - (short)local_c)), uVar5, iVar7, piVar8);
        iVar7 = *(int *)((int)param_1 + 7);
        uVar5 = (int)&g_0043d844;
        puVar3 = (int *)fn_00422a68(iVar7, 5);
        local_c = *puVar3;
        local_8 = puVar3[1];
        fn_00411a0f(local_6c + -4, (int *)param_2);
        fn_00422d32(*(int *)((int)param_1 + 7), 5, ((unsigned int)(unsigned short)(param_1[4] - (*(unsigned short *)((char *)&local_8 + 2) - *(unsigned short *)((char *)&local_c + 2))) << 16) | (unsigned short)(param_1[3] - ((short)local_8 - (short)local_c)), uVar5, iVar7, param_3);
    }
    return;
}

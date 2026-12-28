// OPEN: not yet the target's code. DISTANCE order=181 size=191 slots=156 regs_local=0 regs_eval=8 bytes=577
// 0x004511f2 OPEN flags=-3 -r- -O1 -Ov size=875
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
#include <windows.h>
extern int fn_0047dacc(...);
extern int __cdecl fn_0041195a(...);
extern int fn_00411a0f(...);
extern int fn_00411c6f(...);
extern int fn_00422d32(...);
extern int fn_0041198a(...);
extern int fn_0043a226(...);
extern int fn_00479be9(...);
extern unsigned short g_00493dde;
extern char g_004a0808[];
extern void* g_004a32bc;
extern int* g_004a4330;

void __cdecl fn_004511f2(int param_1, int *param_2, int *param_3)
{
    char bVar1;
    int uVar2;
    int uVar3;
    int *unaff_FS_OFFSET;
    char uStack00000000;
    int auStackY_2d0[128];
    int *puVar4;
    char in_stack_ffffff48;
    RECT local_a8[3];
    short local_74;
    short local_72;
    short local_70;
    short local_6e;
    int *local_6c;
    short *local_68;
    short local_64;
    short local_62;
    short local_60;
    short local_5e;
    int *local_58;
    short local_54[4];
    short local_4c;
    short local_4a;
    short local_48;
    short local_46;
    int *local_44;
    short *local_40;
    int local_3c;
    int local_38;
    int local_34;
    int local_30;
    int local_2c;
    short local_1c;
    char **local_c;
    void *local_8;

    fn_0047dacc(in_stack_ffffff48);
    fn_0041195a((short *)&local_34, 0, 0, 0, 0);
    local_40 = (short *)(param_1 + 0x14);
    local_44 = (int *)(param_1 + 0x18);
    fn_00411a0f((int *)&local_4c, local_44);
    fn_0041195a(&local_4c, local_4a + local_40[1], local_4c + *local_40, local_46 + local_40[1], local_48 + *local_40);
    fn_00411a0f((int *)local_54, (int *)&local_4c);
    puVar4 = &local_3c;
    fn_00411c6f(puVar4, param_3, local_54);
    local_34 = local_3c;
    uVar2 = local_34;
    local_30 = local_38;
    uVar3 = local_30;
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
        local_34 = uVar2;
        local_30 = uVar3;
        fn_00411a0f(auStackY_2d0 + 0x83, param_3);
        local_58 = (int *)(param_1 + 0x14);
        fn_00422d32(g_004a32bc, 1, *local_58, puVar4, param_3, param_2);
        if (g_00493dde == 0) {
            local_68 = (short *)(param_1 + 0x14);
            local_6c = (int *)(param_1 + 0x18);
            fn_00411a0f((int *)&local_74, local_6c);
            fn_0041195a(&local_74, local_72 + local_68[1], local_74 + *local_68, local_6e + local_68[1], local_70 + *local_68);
            fn_00411a0f((int *)&local_64, (int *)&local_74);
            fn_0041198a(&local_64, ((unsigned int)(unsigned short)(local_62 + 0x11) << 16) | (unsigned short)(local_64 + 6), ((unsigned int)(unsigned short)(local_5e + -4) << 16) | (unsigned short)(local_60 + -5));
            local_1c = 8;
            fn_0043a226(&local_c, *(int *)(param_1 + 0x197), 8, 8);
            if (&uStack00000000 == (char *)0xc) {
                local_8 = (void *)0x0;
            }
            FillRect((void *)param_2[0x10f], local_a8 + -1, local_8);
            *g_004a4330 = *g_004a4330 + -1;
            *g_004a4330 = *g_004a4330 + -1;
            *g_004a4330 = *g_004a4330 + -1;
            local_c = (char **)&g_004a0808;
            fn_00479be9((int)&local_c);
            *g_004a4330 = *g_004a4330 + -1;
        }
        *unaff_FS_OFFSET = local_2c;
    }
}

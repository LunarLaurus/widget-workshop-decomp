// OPEN: not yet the target's code. DISTANCE order=681 size=137 slots=432 regs_local=0 regs_eval=0 bytes=2655
// 0x0041acb9 OPEN flags=-3 -r- -O1 -Ov size=3571
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern int g_0041b081;
#include <windows.h>
extern int fn_0047dacc(...);
extern void fn_0044081d(...);
extern int fn_00466ce5(...);
extern int __cdecl fn_0041195a(...);
extern int __stdcall fn_0047260b(...);
extern int fn_0047bd98(...);
extern int fn_004828e0(...);
extern int fn_00417d54(...);
extern int fn_00411888(...);
extern int fn_004115f6(...);
extern int fn_00417ca0(...);
extern int fn_0047bcd0(...);
extern int fn_004117ce(...);
extern int fn_004118d0(...);
extern int fn_004118e5(...);
extern int fn_0041a0b2(...);
extern int fn_00419f19(...);
extern int fn_00419ecc(...);
extern int fn_0047f514(...);
extern int fn_00422940(...);
extern int fn_00436dd4(...);
extern int __stdcall fn_004783ee(...);
extern int __stdcall fn_00479b3f(...);
extern int fn_00422a68(...);
extern int fn_00411a0f(...);
extern int fn_00422d32(...);
extern void fn_00422a47(...);
extern int fn_00418cd0(...);
extern unsigned short fn_0041e82f(...);
extern int fn_0041082a(...);
extern int fn_004109a9(...);
extern int fn_00417df8(...);
extern int fn_00419e18(...);
extern int fn_0041a3ec(...);
extern int fn_00419c1a(...);
extern int fn_0041abc2(...);
typedef int(__cdecl * function_pointer) (...);
extern int g_004918bc;
extern int g_00491d18;
extern int g_00491d1f;
extern int g_00491d25;
extern int g_00491d2e;
extern int g_00491d35;
extern char g_00493ddc;
extern int* g_004a4330;

int __cdecl fn_0041acb9(int *param_1)
{
    short sVar1;
    void *pHVar2;
    unsigned int uVar3;
    int iVar4;
    void *hbr;
    void *pvVar5;
    void *pHVar6;
    int *unaff_FS_OFFSET;
    int auStackY_694[128];
    int uVar7;
    RECT *lprc;
    int *piVar8;
    void *pHVar9;
    char in_stack_fffffb84;
    char local_46c[16];
    int local_45c;
    int local_458;
    int local_454;
    char local_450[256];
    char local_350[255];
    char aCStack_251[257];
    int *local_150;
    int local_14c;
    int local_148;
    int local_144;
    int *local_140;
    int *local_13c;
    unsigned int local_138;
    long local_134;
    void *local_130;
    int *local_12c;
    int local_128;
    int local_124;
    int local_120;
    int local_11c;
    short *local_118;
    int local_114;
    int local_110;
    int local_10c;
    int local_108;
    short local_104;
    short local_102;
    short local_100;
    short local_fe;
    short *local_fc;
    int *local_f8;
    void *local_f4;
    int *local_f0;
    void *local_ec;
    void *local_e8;
    RECT *local_e4;
    int *local_e0;
    int *local_dc;
    unsigned int local_d8;
    long local_d4;
    unsigned int local_d0;
    int *local_cc;
    int *local_c8;
    int local_c4;
    int local_c0;
    short local_bc[2];
    unsigned int local_b8;
    int local_b4;
    int *local_b0;
    void *local_ac;
    char local_a5;
    short local_a4[4];
    int *local_9c;
    char local_95;
    int *local_94;
    void *local_90;
    short local_88;
    char local_85;
    int local_84;
    short local_74;
    int *local_64;
    int *local_60;
    int *local_5c;
    int *local_58;
    int *local_54;
    int *local_50;
    int *local_4c;
    int *local_48;
    int *local_44;
    int *local_40;
    int *local_3c;
    int *local_38;
    int *local_34;
    int local_30[4];
    int *local_20;
    int *local_1c;
    int *local_18;
    int local_14[4];

    fn_0047dacc(in_stack_fffffb84);
    g_004918bc = 0;
    fn_0044081d();
    fn_00466ce5(param_1);
    local_85 = 0;
    fn_0041195a(local_a4, 0, 0, 0, 0);
    local_a5 = 0;
    local_88 = 1;
    do {
        fn_0044081d();
        local_b4 = (int)local_88;
        pHVar2 = (void *)GetDlgItem((void *)param_1[7], local_b4);
        local_b0 = (int *)fn_0047260b((unsigned int)pHVar2);
        if (local_b0 != (int *)0x0) {
            local_90 = (void *)local_b0[7];
            GetClassNameA((void *)local_b0[7], local_350, 0x100);
            uVar3 = GetWindowLongA((void *)local_b0[7], -0x10);
            SetWindowLongA((void *)local_b0[7], -0x10, uVar3 | 0x4000000);
            iVar4 = fn_0047bd98(local_350, g_00491d18);
            if (iVar4 == 0) {
                local_b8 = GetWindowLongA((void *)local_b0[7], -0x10);
                switch (local_b8 & 0xf) {
                case 0:
                case 1:
                    local_48 = (int *)fn_004828e0(0xc);
                    if (local_48 != (int *)0x0) {
                        local_74 = 0xe0;
                        local_4c = (int *)fn_004828e0(0x12);
                        if (local_4c != (int *)0x0) {
                            local_74 = 0xec;
                            fn_00417d54(local_4c, local_90, local_88);
                            *g_004a4330 = *g_004a4330 + -3;
                            local_74 = 0xe0;
                        }
                        fn_00411888(local_48, local_4c);
                        *g_004a4330 = *g_004a4330 + -1;
                        local_74 = 0xd4;
                    }
                    local_94 = local_48;
                    fn_004115f6((int *)((int)param_1 + 0x5a), (int)local_48);
                    break;
                case 2:
                case 3:
                    local_38 = (int *)fn_004828e0(0xc);
                    if (local_38 != (int *)0x0) {
                        local_74 = 0x8c;
                        local_3c = (int *)fn_004828e0(0xe);
                        if (local_3c != (int *)0x0) {
                            local_74 = 0x98;
                            fn_00417ca0(local_3c, local_b0[7], local_88);
                            *g_004a4330 = *g_004a4330 + -2;
                            local_74 = 0x8c;
                        }
                        fn_00411888(local_38, local_3c);
                        *g_004a4330 = *g_004a4330 + -1;
                        local_74 = 0x80;
                    }
                    local_94 = local_38;
                    fn_004115f6((int)param_1 + 0x14, (int)local_38);
                    break;
                case 4:
                case 9:
                    local_144 = (int)local_88;
                    GetDlgItemTextA((void *)param_1[7], local_144, aCStack_251 + 1, 0x100);
                    local_148 = fn_0047bcd0(aCStack_251 + 1);
                    local_95 = local_350[local_148 + 0xff];
                    local_350[local_148 + 0xff] = 0;
                    local_14c = (int)local_88;
                    SetDlgItemTextA((void *)param_1[7], local_14c, aCStack_251 + 1);
                    for (local_94 = (int *)fn_004117ce((int)param_1 + 0x19); local_94 != (int *)0x0; local_94 = (int *)fn_004118d0(local_94)) {
                        local_9c = (int *)fn_004118e5((int)local_94);
                        iVar4 = fn_0041a0b2((int)local_9c);
                        if (iVar4 == local_95) {
                            fn_00419f19((int)local_9c, local_90, local_88);
                            break;
                        }
                    }
                    if (local_94 == (int *)0x0) {
                        local_40 = (int *)fn_004828e0(0x1c);
                        if (local_40 != (int *)0x0) {
                            local_74 = 0xb0;
                            fn_00419ecc(local_40, local_95);
                            *g_004a4330 = *g_004a4330 + -4;
                            local_74 = 0xa4;
                        }
                        local_9c = local_40;
                        local_44 = (int *)fn_004828e0(0xc);
                        if (local_44 != (int *)0x0) {
                            local_74 = 200;
                            fn_00411888(local_44, local_9c);
                            *g_004a4330 = *g_004a4330 + -1;
                            local_74 = 0xbc;
                        }
                        local_94 = local_44;
                        fn_004115f6((int)param_1 + 0x19, (int)local_44);
                        fn_00419f19((int)local_9c, local_90, local_88);
                    }
                    break;
                case 0xb:
                    if (local_88 == 0x66) {
                        GetWindowTextA((void *)local_b0[7], local_450, 0x100);
                        iVar4 = fn_0047f514((char)local_450, (unsigned char *)g_00491d1f, local_bc);
                        if (iVar4 == 1) {
                            local_74 = 8;
                            fn_00422940(local_14, local_bc[0]);
                            GetClientRect((void *)local_b0[7], (RECT *)(local_46c + 0xc));
                            local_18 = (int *)fn_004828e0(0x44c);
                            if (local_18 != (int *)0x0) {
                                local_74 = 0x20;
                                local_c0 = local_454 - local_45c;
                                local_c4 = local_458 - *(int *)((char *)&local_46c + 12);
                                fn_00436dd4(local_18, local_c4, local_c0);
                                *g_004a4330 = *g_004a4330 + -6;
                                local_74 = 0x14;
                            }
                            param_1[0x24] = (int)local_18;
                            pHVar6 = (void *)GetDC((void *)param_1[7]);
                            local_c8 = (int *)fn_004783ee((unsigned int)pHVar6);
                            local_d4 = param_1[7];
                            local_d8 = local_c8[1];
                            local_d0 = SendMessageA((void *)param_1[7], 0x136, local_d8, local_d4);
                            local_cc = (int *)fn_00479b3f(local_d0);
                            local_dc = local_c8;
                            ReleaseDC((void *)param_1[7], (void *)local_c8[1]);
                            local_e0 = local_cc;
                            local_e4 = (RECT *)(local_46c + 0xc);
                            if (local_cc == (int *)0x0) {
                                hbr = (void *)0x0;
                            } else {
                                hbr = (void *)local_cc[1];
                            }
                            FillRect(*(void **)(param_1[0x24] + 0x43c), local_e4, hbr);
                            local_458 = 0x8b;
                            local_454 = 0x7d;
                            pvVar5 = (void *)GetStockObject(8);
                            local_e8 = (void *)SelectObject(*(void **)(param_1[0x24] + 0x43c), pvVar5);
                            iVar4 = 0;
                            if (g_00493ddc == 0) {
                                iVar4 = 4;
                            }
                            pvVar5 = (void *)GetStockObject(iVar4);
                            local_ec = (void *)SelectObject(*(void **)(param_1[0x24] + 0x43c), pvVar5);
                            SelectObject(*(void **)(param_1[0x24] + 0x43c), local_ec);
                            pHVar6 = *(void **)(param_1[0x24] + 0x43c);
                            uVar7 = (int)&g_0041b081;
                            SelectObject(pHVar6, local_e8);
                            piVar8 = (int *)param_1[0x24];
                            local_f0 = (int *)fn_00422a68((int)local_14, 1);
                            fn_00411a0f(auStackY_694 + 0x83, local_f0);
                            fn_00422d32((int)local_14, 1, 0, uVar7, pHVar6, piVar8);
                            fn_00422a47(local_14, 2);
                        } else {
                            local_1c = (int *)fn_004828e0(0x1c);
                            if (local_1c != (int *)0x0) {
                                local_74 = 0x38;
                                fn_00418cd0(local_1c, local_90, param_1[0x13], (int)param_1);
                                *g_004a4330 = *g_004a4330 + -1;
                                local_74 = 0x2c;
                            }
                            param_1[0x23] = (int)local_1c;
                        }
                    } else if (local_88 == 0x67) {
                        pHVar9 = (void *)0x0;
                        sVar1 = fn_0041e82f(param_1[0x13]);
                        fn_0041082a((int *)local_46c, 0x3fd, sVar1, pHVar9);
                        local_f4 = (void *)fn_004109a9((int)local_46c);
                        pHVar2 = (void *)GetDlgItem((void *)param_1[7], 0x96);
                        local_f8 = (int *)fn_0047260b((unsigned int)pHVar2);
                        local_20 = (int *)fn_004828e0(0x6e);
                        if (local_20 != (int *)0x0) {
                            local_74 = 0x50;
                            fn_00417df8(local_20, (int)param_1, *(short *)((int)local_f4 + 4), *(short *)((int)local_f4 + 6), (void *)local_b0[7], (void *)local_f8[7]);
                            *g_004a4330 = *g_004a4330 + -10;
                            local_74 = 0x44;
                        }
                        param_1[0x26] = (int)local_20;
                    } else if ((local_88 != 0x96) && (local_88 == 0x97)) {
                        local_74 = 0x5c;
                        fn_00422940(local_30, 0x2c1);
                        local_34 = (int *)fn_004828e0(0x44c);
                        if (local_34 != (int *)0x0) {
                            local_74 = 0x74;
                            local_fc = (short *)fn_00422a68((int)local_30, 1);
                            local_104 = local_fc[2] - *local_fc;
                            local_102 = local_fc[3] - local_fc[1];
                            local_110 = (int)local_104;
                            local_114 = (int)local_102;
                            local_10c = local_114;
                            local_108 = local_110;
                            local_100 = local_102;
                            local_fe = local_104;
                            fn_00436dd4(local_34, local_114, local_110);
                            *g_004a4330 = *g_004a4330 + -6;
                            local_74 = 0x68;
                        }
                        param_1[0x25] = (int)local_34;
                        local_118 = (short *)fn_00422a68((int)local_30, 1);
                        local_11c = (int)local_118[2];
                        local_120 = (int)local_118[3];
                        local_124 = (int)*local_118;
                        local_128 = (int)local_118[1];
                        pHVar6 = (void *)GetDC((void *)param_1[7]);
                        local_12c = (int *)fn_004783ee((unsigned int)pHVar6);
                        local_134 = param_1[7];
                        local_138 = local_12c[1];
                        local_130 = (void *)SendMessageA((void *)param_1[7], 0x136, local_138, local_134);
                        local_13c = local_12c;
                        ReleaseDC((void *)param_1[7], (void *)local_12c[1]);
                        lprc = (RECT *)(local_46c + -0x10);
                        pHVar6 = *(void **)(param_1[0x25] + 0x43c);
                        FillRect(pHVar6, lprc, local_130);
                        piVar8 = (int *)param_1[0x25];
                        local_140 = (int *)fn_00422a68((int)local_30, 1);
                        fn_00411a0f(auStackY_694 + 0x83, local_140);
                        fn_00422d32((int)local_30, 1, 0, pHVar6, lprc, piVar8);
                        fn_00422a47(local_30, 2);
                    }
                }
            } else {
                iVar4 = fn_0047bd98(local_350, g_00491d25);
                if (iVar4 == 0) {
                    local_85 = '\x01';
                    local_50 = (int *)fn_004828e0(0xc);
                    if (local_50 != (int *)0x0) {
                        local_74 = 0x104;
                        local_54 = (int *)fn_004828e0(0xe);
                        if (local_54 != (int *)0x0) {
                            local_74 = 0x110;
                            fn_00419e18(local_54, local_90, local_88);
                            *g_004a4330 = *g_004a4330 + -2;
                            local_74 = 0x104;
                        }
                        fn_00411888(local_50, local_54);
                        *g_004a4330 = *g_004a4330 + -1;
                        local_74 = 0xf8;
                    }
                    local_94 = local_50;
                    fn_004115f6((int *)((int)param_1 + 0x6e), (int)local_50);
                } else {
                    iVar4 = fn_0047bd98(local_350, g_00491d2e);
                    if (iVar4 == 0) {
                        local_58 = (int *)fn_004828e0(0xc);
                        if (local_58 != (int *)0x0) {
                            local_74 = 0x128;
                            local_5c = (int *)fn_004828e0(0x10e);
                            if (local_5c != (int *)0x0) {
                                local_74 = 0x134;
                                fn_0041a3ec(local_5c, local_90, local_88);
                                *g_004a4330 = *g_004a4330 + -2;
                                local_74 = 0x128;
                            }
                            fn_00411888(local_58, local_5c);
                            *g_004a4330 = *g_004a4330 + -1;
                            local_74 = 0x11c;
                        }
                        local_94 = local_58;
                        fn_004115f6((int *)((int)param_1 + 0x82), (int)local_58);
                    } else {
                        iVar4 = fn_0047bd98(local_350, &g_00491d35);
                        if (iVar4 == 0) {
                            local_60 = (int *)fn_004828e0(0xc);
                            if (local_60 != (int *)0x0) {
                                local_74 = 0x14c;
                                local_64 = (int *)fn_004828e0(0x214);
                                if (local_64 != (int *)0x0) {
                                    local_74 = 0x158;
                                    fn_00419c1a(local_64, local_90, local_88);
                                    *g_004a4330 = *g_004a4330 + -3;
                                    local_74 = 0x14c;
                                }
                                fn_00411888(local_60, local_64);
                                *g_004a4330 = *g_004a4330 + -1;
                                local_74 = 0x140;
                            }
                            local_94 = local_60;
                            fn_004115f6((int)param_1 + 0x1e, (int)local_60);
                            if (local_a5 == 0) {
                                pHVar2 = (void *)SetFocus((void *)local_b0[7]);
                                fn_0047260b((unsigned int)pHVar2);
                                local_a5 = '\x01';
                                local_ac = (void *)local_b0[7];
                            }
                        }
                    }
                }
            }
        }
        local_88 = local_88 + 1;
        if (0xa9 < local_88) {
            if (local_85 != 0) {
                fn_0041abc2((void *)param_1[7], (char *)param_1[0xd]);
            }
            if (local_a5 == 0) {
                pHVar2 = (void *)GetDlgItem((void *)param_1[7], 1);
                local_150 = (int *)fn_0047260b((unsigned int)pHVar2);
                pHVar2 = (void *)SetFocus((void *)local_150[7]);
                fn_0047260b((unsigned int)pHVar2);
            }
            (**(function_pointer *)(*(int *)param_1[0x13] + 0x48))();
            if (local_a5 != 0) {
                SendMessageA(local_ac, 0xb1, 0, -1);
            }
            PostMessageA((void *)param_1[7], 0x111, 0xfd, 0);
            *unaff_FS_OFFSET = local_84;
            return 0;
        }
    } while (1);
}

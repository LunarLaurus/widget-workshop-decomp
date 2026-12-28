// OPEN: not yet the target's code. DISTANCE order=1324 size=404 slots=441 regs_local=0 regs_eval=1 bytes=4093
// 0x00429ca5 OPEN flags=-3 -r- -O1 -Ov size=4643
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern int g_0042a216;
#include <windows.h>
extern int fn_00484883(...);
extern int fn_0047dacc(...);
extern int fn_00422940(...);
extern int fn_00422a68(...);
extern int fn_0041082a(...);
extern int fn_004109a9(...);
extern int fn_00472140(...);
extern int fn_00436dd4(...);
extern int fn_00436e58(...);
extern int fn_00437481(...);
extern int fn_0047260b(...);
extern int fn_004783ee(...);
extern int fn_0041794d(...);
extern int fn_00411a0f(...);
extern int fn_00422d32(...);
extern int fn_00437117(...);
extern int fn_0041195a(...);
extern int fn_004113a8(...);
extern int fn_00479cd6(...);
extern int fn_0046bfd4(...);
extern int fn_0047b794(...);
extern int fn_00415300(...);
extern int fn_0044081d(...);
extern int fn_0047bcd0(...);
extern int fn_0043718f(...);
extern int fn_00410ac8(...);
extern int fn_0041191c(...);
extern int fn_00422a47(...);
extern int fn_0044084b(...);
extern int fn_00440862(...);
extern int fn_00440871(...);
extern int fn_0046c070(...);
extern int fn_00479be9(...);
extern int fn_00436fd5(...);
extern int fn_00472da0(...);
typedef int(__cdecl * function_pointer) (...);
extern "C" unsigned long __stdcall fn_00484883(void *, void *);
extern int g_00490170;
extern int g_00493898;
extern int g_004938a7;
extern int g_004938cc;
extern int g_0049f5e8;
extern int g_0049f618;
extern int g_004a0808;
extern int g_004a2850;
extern int g_004a2864;
extern int g_004a2868;
extern int g_004a2944;
extern int g_004a2d4e;
extern int *g_004a4330;

void fn_00429ca5(void)
{
    short SVar1;
    void *pHVar2;
    void *pHVar3;
    int BVar4;
    int iVar5;
    void *pThis;
    RECT *pRVar6;
    char unaff_DI;
    long *pLVar7;
    RECT *pRVar8;
    int *unaff_FS_OFFSET;
    int auStackY_994[128];
    int uVar9;
    int *piVar11;
    unsigned long CVar12;
    RECT local_768;
    RECT local_758;
    RECT local_748;
    RECT local_738;
    long local_728;
    int local_724;
    long local_718;
    int local_714;
    long local_708[4];
    RECT local_6f8;
    MSG local_6e8;
    int local_6cc;
    int local_6c4;
    int local_6c0;
    RECT local_6bc;
    RECT local_6ac;
    void *local_69c;
    void *local_690;
    void *local_68c;
    int local_680;
    int local_67c;
    RECT local_674;
    int *local_664;
    int *local_660;
    int local_65c;
    int local_658;
    int local_654;
    int local_650;
    short *local_64c;
    int local_648;
    int local_644;
    int local_63c;
    int local_62c;
    int local_628;
    int local_624;
    int local_620;
    int local_61c;
    short *local_618;
    int local_614;
    short local_600;
    short local_5fe;
    short local_5f8;
    short local_5f6;
    int local_5f4;
    short local_5ee;
    short local_5ea;
    int local_5e8;
    int local_5e4;
    int local_5e0;
    int local_5dc;
    int *local_5d8;
    int local_5d4;
    int local_5d0;
    int local_5cc;
    int local_5c8;
    short *local_5c4;
    int local_5c0;
    int local_5bc;
    int local_5b8;
    int local_5b4;
    int local_5b0;
    int local_5ac;
    int local_5a8;
    short local_5a2;
    int local_5a0;
    int local_59c;
    int local_598;
    int local_594;
    int local_590;
    int local_58c[2];
    int *local_584;
    int local_580;
    void *local_57c;
    int local_574;
    int local_570;
    int local_56c;
    int local_560;
    int local_55c;
    RECT *local_554;
    int local_550;
    int local_54c;
    int local_548;
    int local_544;
    int local_540;
    int local_53c;
    int local_538;
    int local_534;
    int *local_530;
    unsigned long local_52c;
    void *local_528;
    int local_524;
    int local_518;
    short *local_514;
    int local_510;
    int local_50c;
    int local_508;
    int local_504;
    short *local_500;
    unsigned long local_4fc;
    int local_4f8;
    short local_4e8;
    int local_4d8[4];
    char *local_4c8[3];
    char *local_4bc[3];
    char **local_4b0[2];
    void *local_4a8;
    char **local_4a4[7];
    HWND local_488;
    int local_474[275];
    int local_28;
    int local_24[4];
    int local_14[4];

    fn_0047dacc(unaff_DI);
    local_4fc = 0x54000000;
    local_4e8 = 8;
    fn_00422940(local_14, 0x2711);
    local_500 = (short *)fn_00422a68((int)local_14, 1);
    local_674.bottom = (long)local_500[2];
    local_674.right = (long)local_500[3];
    local_674.top = (long)*local_500;
    local_674.left = (long)local_500[1];
    local_510 = local_674.left;
    local_50c = local_674.top;
    local_508 = local_674.right;
    local_504 = local_674.bottom;
    fn_00422940(local_24, 0x2714);
    local_514 = (short *)fn_00422a68((int)local_24, 1);
    local_518 = (int)local_514[2];
    local_67c = (int)local_514[3];
    local_680 = (int)*local_514;
    local_524 = (int)local_514[1];
    fn_0041082a(&local_690, 0x3fc, 10000, g_00490170);
    local_528 = (void *)fn_004109a9((int)&local_690);
    local_69c = local_690;
    local_52c = fn_00484883(local_690, local_68c);
    AdjustWindowRect(&local_674, local_4fc, 0);
    g_004a2850 = 1;
    fn_00472140(local_4a4);
    local_4a4[0] = (char **)&g_004938cc;
    fn_00436dd4(local_474, 1, 1);
    local_28 = 0;
    *g_004a4330 = *g_004a4330 + 1;
    local_530 = (int *)local_474;
    local_534 = local_674.bottom - local_674.top;
    local_538 = local_674.right - local_674.left;
    fn_00436e58(local_530, local_538, local_534);
    local_6ac.bottom = local_674.bottom - local_674.top;
    local_6ac.right = local_674.right - local_674.left;
    local_550 = 0;
    local_54c = 0;
    local_6ac.left = 0;
    local_6ac.top = 0;
    local_548 = local_6ac.right;
    local_544 = local_6ac.bottom;
    local_540 = local_6ac.right;
    local_53c = local_6ac.bottom;
    fn_00437481(local_530, &local_6ac, 0);
    local_554 = &local_6bc;
    GetClientRect(*(void **)(g_004a2944 + 0x1c), local_554);
    local_560 = local_674.bottom - local_674.top;
    local_55c = local_674.right - local_674.left;
    local_570 = (local_6bc.bottom - local_674.bottom) >> 1;
    if (local_570 < 0) {
        local_570 = local_570 + (unsigned int)(((local_6bc.bottom - local_674.bottom) & 1U) != 0);
    }
    local_6cc = (local_6bc.right - local_674.right) >> 1;
    if (local_6cc < 0) {
        local_6cc = local_6cc + (unsigned int)(((local_6bc.right - local_674.right) & 1U) != 0);
    }
    local_6c4 = local_6cc + local_55c;
    local_6c0 = local_570 + local_560;
    local_574 = local_6cc;
    local_56c = local_6cc;
    ((int (*)(...))local_4a4[0][0xc])(local_4a4, g_00493898, g_004938a7, local_4fc, &local_6cc);
    SetWindowPos(local_488,(void *)(g_0049f618), 0, 0, 0, 0, 3);
    SetWindowPos(*(HWND *)(g_004a2868 + 0x1c),(void *)(g_0049f5e8), 0, 0, 0, 0, 3);
    SetWindowPos(*(HWND *)(g_004a2864 + 0x1c),(void *)(g_0049f5e8), 0, 0, 0, 0, 3);
    UpdateWindow(local_488);
    pHVar2 = (void *)SetCapture(local_488);
    fn_0047260b((unsigned int)pHVar2);
    local_4a8 = (void *)SetFocus(local_488);
    *g_004a4330 = *g_004a4330 + 1;
    pHVar3 = (void *)GetDC(local_488);
    local_664 = (int *)fn_004783ee((unsigned int)pHVar3);
    local_57c = (void *)SelectPalette((void *)local_664[1],(void *)(g_004a2d4e), 0);
    RealizePalette((void *)local_664[1]);
    fn_0041794d();
    local_580 = (**(function_pointer *)(local_530[0x10e] + 0x30))();
    (**(function_pointer *)(local_530[0x10e] + 0x38))();
    piVar11 = (int *)((int)local_530 + 0x10e);
    uVar9 = (int)&g_0042a216;
    (**(function_pointer *)(local_530[0x10e] + 0x34))();
    local_584 = (int *)fn_00422a68((int)local_14, 1);
    fn_00411a0f(auStackY_994 + 0x85, local_584);
    fn_00422d32((int)local_14, 1, 0, uVar9, piVar11, local_530);
    fn_00437117((int)local_530, (void *)local_664[1]);
    fn_0041195a((short *)local_58c, 0x24, 0x61, 0x136, 0xd2);
    local_6f8.left = 0x24;
    local_6f8.top = 0x61;
    local_6f8.right = 0x136;
    local_6f8.bottom = 0xd2;
    local_590 = fn_004113a8();
    local_590 = local_590 + 5;
    fn_00479cd6(local_4b0, 0);
    local_594 = 0;
    pRVar6 = &local_6f8;
    pLVar7 = (long *)(int)local_708;
    for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pLVar7 = pRVar6->left;
        pRVar6 = (RECT *)&pRVar6->top;
        pLVar7 = (long *)((int)pLVar7 + 1);
    }
    iVar5 = (**(function_pointer *)(local_530[0x10e] + 0x70))((int)local_530 + 0x10e, local_528);
    local_59c = fn_00422a68((int)local_14, 1);
    local_598 = iVar5 + *(short *)(local_59c + 4) + local_6f8.bottom;
    fn_0046bfd4(local_4bc);
    fn_0047b794((int *)local_4bc, 100);
    fn_0046bfd4(local_4c8);
    fn_0047b794((int *)local_4c8, 0x65);
    g_004a2850 = 0;
    local_5a0 = 0;
    while (iVar5 = fn_00415300(), iVar5 == 0) {
        fn_0044081d();
        iVar5 = fn_004113a8();
        if (5 < (unsigned int)(iVar5 - local_590)) {
            fn_0044081d();
            local_590 = fn_004113a8();
            pRVar6 = &local_6f8;
            fn_00437481(local_530, pRVar6, 0);
            if (local_5a0 < (local_518 - local_680)) {
                piVar11 = local_530;
                fn_00411a0f(auStackY_994 + 0x85, local_58c);
                local_5a2 = 0x61 - (short)local_5a0;
                fn_00422d32((int)local_24, 1, ((unsigned int)(unsigned short)0x24 << 16) | (unsigned short)local_5a2, local_530, pRVar6, piVar11);
            }
            if (local_5a0 < 200) {
                pRVar6 = &local_6f8;
                pLVar7 = &local_718;
                for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
                    *pLVar7 = pRVar6->left;
                    pRVar6 = (RECT *)&pRVar6->top;
                    pLVar7 = (long *)((int)pLVar7 + 1);
                }
                local_714 = local_714 + (0x42 - local_5a0);
                fn_0047bcd0(local_4bc[0]);
                (**(function_pointer *)(local_530[0x10e] + 0x70))((int)local_530 + 0x10e, local_4bc[0]);
            }
            pRVar6 = &local_6f8;
            pLVar7 = &local_728;
            for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
                *pLVar7 = pRVar6->left;
                pRVar6 = (RECT *)&pRVar6->top;
                pLVar7 = (long *)((int)pLVar7 + 1);
            }
            local_5a8 = fn_00422a68((int)local_14, 1);
            local_724 = local_724 + (*(short *)(local_5a8 + 4) - local_5a0);
            if (local_724 < local_6f8.bottom) {
                (**(function_pointer *)(local_530[0x10e] + 0x70))((int)local_530 + 0x10e, local_528);
            }
            local_5ac = local_6f8.bottom - local_6f8.top;
            local_5b0 = local_6f8.right - local_6f8.left;
            fn_0043718f((int)local_530, (void *)local_664[1], local_6f8.left, local_6f8.top, local_6f8.left, local_6f8.top, local_5b0, local_5ac);
            local_5a0 = local_5a0 + 1;
            if (local_598 < local_5a0) {
                local_5a0 = -(local_6f8.bottom - local_6f8.top);
            }
        }
        fn_00410ac8();
        fn_0044081d();
        local_5b4 = 0;
        while (SVar1 = GetAsyncKeyState(0x10), (SVar1 < 0) && (SVar1 = GetAsyncKeyState(0x56), SVar1 < 0)) {
            local_5b8 = fn_004113a8();
            pRVar6 = &local_6f8;
            pRVar8 = &local_738;
            for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
                pRVar8->left = pRVar6->left;
                pRVar6 = (RECT *)&pRVar6->top;
                pRVar8 = (RECT *)&pRVar8->top;
            }
            fn_00437481(local_530, &local_738, 0);
            fn_0047bcd0(local_4c8[0]);
            (**(function_pointer *)(local_530[0x10e] + 0x70))((int)local_530 + 0x10e, local_4c8[0]);
            local_5bc = local_738.bottom - local_738.top;
            local_5c0 = local_738.right - local_738.left;
            fn_0043718f((int)local_530, (void *)local_664[1], local_738.left, local_738.top, local_738.left, local_738.top, local_5c0, local_5bc);
            while (iVar5 = fn_004113a8(), (unsigned int)(iVar5 - local_5b8) < 0x32) {
                fn_0044081d();
                fn_00410ac8();
            }
            local_5b4 = 1;
        }
        if (local_5b4 != 0) {
            CVar12 = 0;
            local_5c4 = (short *)fn_00422a68((int)local_14, 1);
            local_748.bottom = (long)local_5c4[2];
            local_748.right = (long)local_5c4[3];
            local_748.top = (long)*local_5c4;
            local_748.left = (long)local_5c4[1];
            pRVar6 = &local_748;
            local_5d4 = local_748.left;
            local_5d0 = local_748.top;
            local_5cc = local_748.right;
            local_5c8 = local_748.bottom;
            fn_00437481(local_530, pRVar6, CVar12);
            piVar11 = local_530;
            local_5d8 = (int *)fn_00422a68((int)local_14, 1);
            fn_00411a0f(auStackY_994 + 0x85, local_5d8);
            fn_00422d32((int)local_14, 1, 0, local_530, pRVar6, piVar11);
            fn_00437117((int)local_530, (void *)local_664[1]);
        }
        local_5dc = 0;
        while ((SVar1 = GetAsyncKeyState(0x56), (SVar1 < 0) && (SVar1 = GetAsyncKeyState(0x45), SVar1 < 0)) && (SVar1 = GetAsyncKeyState(0x49), SVar1 < 0) && (SVar1 = GetAsyncKeyState(0x4b), SVar1 < 0)) {
            local_5e0 = fn_004113a8();
            local_4e8 = 0x14;
            fn_00422940(local_4d8, 0x385);
            local_5e8 = fn_00422a68((int)local_4d8, 1);
            local_5ea = *(short *)(local_5e8 + 4);
            local_5ee = *(short *)(local_5e8 + 6);
            local_5f4 = fn_00422a68((int)local_14, 1);
            local_5f6 = *(short *)(local_5f4 + 4);
            local_5f8 = *(short *)(local_5f4 + 6);
            local_5fe = local_5f6 - local_5ea;
            local_600 = local_5f8 - local_5ee;
            local_5e4 = ((unsigned int)(unsigned short)local_600 << 16) | (unsigned short)local_5fe;
            local_62c = (int)local_5fe >> 1;
            if (local_62c < 0) {
                local_62c = local_62c + (unsigned int)(((int)local_5fe & 1U) != 0);
            }
            local_614 = (int)local_600 >> 1;
            if (local_614 < 0) {
                local_614 = local_614 + (unsigned int)(((int)local_600 & 1U) != 0);
            }
            local_618 = (short *)fn_00422a68((int)local_4d8, 1);
            local_758.bottom = (long)local_618[2];
            local_758.right = (long)local_618[3];
            local_758.top = (long)*local_618;
            local_758.left = (long)local_618[1];
            local_628 = local_758.left;
            local_624 = local_758.top;
            local_620 = local_758.right;
            local_61c = local_758.bottom;
            OffsetRect(&local_758, local_614, local_62c);
            pRVar6 = &local_6f8;
            fn_00437481(local_530, pRVar6, 0);
            piVar11 = local_530;
            fn_0041191c((short *)(auStackY_994 + 0x85), (short *)&local_758);
            local_63c = local_62c;
            iVar5 = local_63c;
            *(unsigned short *)((char *)&local_63c + 0) = (short)local_62c;
            uVar9 = ((unsigned int)(unsigned short)(short)local_614 << 16) | (unsigned short)(short)local_63c;
            local_63c = iVar5;
            fn_00422d32((int)local_4d8, 1, uVar9, local_530, pRVar6, piVar11);
            local_644 = local_758.bottom - local_758.top;
            local_648 = local_758.right - local_758.left;
            fn_0043718f((int)local_530, (void *)local_664[1], local_758.left, local_758.top, local_758.left, local_758.top, local_648, local_644);
            while (iVar5 = fn_004113a8(), (unsigned int)(iVar5 - local_5e0) < 0x32) {
                fn_0044081d();
                fn_00410ac8();
            }
            local_5dc = 1;
            fn_00422a47(local_4d8, 2);
        }
        if (local_5dc != 0) {
            CVar12 = 0;
            local_64c = (short *)fn_00422a68((int)local_14, 1);
            local_768.bottom = (long)local_64c[2];
            local_768.right = (long)local_64c[3];
            local_768.top = (long)*local_64c;
            local_768.left = (long)local_64c[1];
            pRVar6 = &local_768;
            local_65c = local_768.left;
            local_658 = local_768.top;
            local_654 = local_768.right;
            local_650 = local_768.bottom;
            fn_00437481(local_530, pRVar6, CVar12);
            piVar11 = local_530;
            local_660 = (int *)fn_00422a68((int)local_14, 1);
            fn_00411a0f(auStackY_994 + 0x85, local_660);
            fn_00422d32((int)local_14, 1, 0, local_530, pRVar6, piVar11);
            fn_00437117((int)local_530, (void *)local_664[1]);
        }
        if (local_594 == 0) {
            fn_0044084b();
            fn_00440862();
            local_594 = 1;
        } else {
            fn_0044081d();
        }
    }
    while (BVar4 = PeekMessageA(&local_6e8, (void *)0x0, 0, 0, 1), BVar4 != 0) {
        TranslateMessage(&local_6e8);
        fn_0044081d();
    }
    fn_00440871();
    (**(function_pointer *)(local_530[0x10e] + 0x30))();
    SelectPalette((void *)local_664[1], local_57c, 0);
    ReleaseDC(local_488, (void *)local_664[1]);
    ((int (*)(...))local_4a4[0][0xd])();
    SetWindowPos(*(HWND *)(g_004a2868 + 0x1c),(void *)(g_0049f618), 0, 0, 0, 0, 3);
    SetWindowPos(*(HWND *)(g_004a2864 + 0x1c),(void *)(g_0049f618), 0, 0, 0, 0, 3);
    fn_0046c070((int *)local_4c8, 2);
    fn_0046c070((int *)local_4bc, 2);
    *g_004a4330 = *g_004a4330 + -1;
    *g_004a4330 = *g_004a4330 + -1;
    local_4b0[0] = (char **)&g_004a0808;
    fn_00479be9((int)local_4b0);
    *g_004a4330 = *g_004a4330 + -1;
    *g_004a4330 = *g_004a4330 + -1;
    ReleaseCapture();
    SetFocus(local_4a8);
    *g_004a4330 = *g_004a4330 + -1;
    fn_00436fd5(local_474, 2);
    fn_00472da0(pThis, (int *)local_4a4, 0);
    fn_00422a47(local_24, 2);
    fn_00422a47(local_14, 2);
    *unaff_FS_OFFSET = local_4f8;
}

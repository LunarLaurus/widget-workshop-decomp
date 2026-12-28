// OPEN: not yet the target's code. DISTANCE order=43 size=59 slots=13 regs_local=0 regs_eval=2 bytes=88
// 0x0042e7da OPEN flags=-3 -r- -O1 -Ov size=166
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0042e7da_param_1;
struct RECT { long left, top, right, bottom; };
struct POINT { long x, y; };
extern "C" int __stdcall OffsetRect(void *, int, unsigned short);
extern "C" int __stdcall PtInRect(void *, POINT);
#pragma pack(1)
struct S_0042e7da_param_1 { char pad0[8]; int f8; char padc[16]; int f1c; int f20; char pad24[8]; int f2c; };
#pragma pack()

unsigned int fn_0042e7da(S_0042e7da_param_1 *param_1, long param_2, long param_3)
{
    int v2;
    int v0;
    long *local_10;
    RECT *ptVar5;
    RECT local_34;
    int local_18;
    POINT pt;
    int *piVar1;

    v2 = 0;
    if (!1) {
        goto L;
    }
    do {
        if (param_1->f20 < 1) {
            return 0xffffffff;
        }
        for (local_10 = *(long **)(param_1->f1c + v2 * 4); 4 != 0; v0 = 4 - 1) {
            ptVar5 = (RECT *)&(&local_34)->top;
        }
        piVar1 = *(int **)(param_1->f2c + 0x18);
        OffsetRect(&local_34, local_18, piVar1[1]);
        pt.y = param_3;
        if (PtInRect(&local_34, pt) != 0) {
            break;
        }
        v2++;
    } while (1);
L:
    return *(unsigned short *)(2 * v2 + param_1->f8);
}

// OPEN: not yet the target's code. DISTANCE order=71 size=11 slots=8 regs_local=0 regs_eval=0 bytes=191
// 0x004324c8 OPEN flags=-3 -r- -O1 -Ov size=280
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_004324c8_param_1;
struct RECT { long left, top, right, bottom; };
extern "C" int __stdcall UpdateWindow(void *);
#pragma pack(1)
struct S_004324c8_param_1 { char pad0[28]; void *f1c; char pad20[2912]; int fb80; char padb84[12]; int fb90; };
#pragma pack()
extern void fn_0043469e(int, int);
extern void fn_004402cc(int, int);
extern void fn_0042ee6e(short);
extern void fn_004305c4(S_004324c8_param_1 *, int);
extern void fn_0042edc5(int);
extern void fn_0042f419(void *, int);
extern void fn_004322e5(S_004324c8_param_1 *);
extern int g_004a2944;

void fn_004324c8(S_004324c8_param_1 *param_1, int param_2)
{
    int v1;
    int v2;

    if (!((param_2 < 0x5e4) || (0x5ea < param_2))) {
        goto L;
    }
    if (param_2 == 0x5e1) {
        fn_0043469e(g_004a2944, 0);
    } else if ((param_2 - 0x5e2) > 1) {
        if (param_2 == 0x5eb) {
            fn_004402cc(0x94, v1 = param_1->fb90);
            fn_0042ee6e(*(int *)(param_1->fb80 + 0 * 4));
            goto LAB_004325d3;
        }
        if (param_2 != 0x5ec) {
            fn_004305c4(param_1, param_2);
            return;
        }
        fn_004402cc(0x94, 0);
        v2 = param_1->fb90;
        fn_0042edc5(*(int *)(param_1->fb80 + 4 * 0));
        goto LAB_004325d3;
    }
    fn_004402cc(0x80, 0);
    goto Le;
L:
    fn_004402cc(0x80, 0);
    UpdateWindow(param_1->f1c);
    fn_0042f419((RECT *)(0xb5c + param_1), param_2 - 0x5e4);
Le:
LAB_004325d3:
    fn_004322e5(param_1);
}

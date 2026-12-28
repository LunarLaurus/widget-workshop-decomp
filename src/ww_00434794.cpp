// OPEN: not yet the target's code. DISTANCE order=11 size=3 slots=3 regs_local=0 regs_eval=0 bytes=49
// 0x00434794 OPEN flags=-3 -r- -O1 -Ov size=91
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_00434794_param_1;
struct RECT { long left, top, right, bottom; };
extern "C" int __stdcall GetClientRect(void *, void *);
extern "C" int __stdcall CopyRect(void *, RECT *);
#pragma pack(1)
struct S_00434794_param_1 { char pad0[28]; void *f1c; };
#pragma pack()
extern short *fn_0041191c(short *, void *);
extern void fn_004236ed(int, void *);
extern int g_004a2848;

void fn_00434794(S_00434794_param_1 *param_1, RECT *param_2)
{
    short *v0;
    RECT local_20;
    short local_10[4];

    if (param_2 == 0) {
        GetClientRect(param_1->f1c, &local_20);
    } else {
        CopyRect(&local_20, param_2);
    }
    if (g_004a2848 != 0) {
        fn_004236ed(g_004a2848, v0 = fn_0041191c(local_10, (short *)&local_20));
    }
}

// OPEN: not yet the target's code. DISTANCE order=4 size=5 slots=3 regs_local=0 regs_eval=0 bytes=23
// 0x0042b054 OPEN flags=-3 -r- -O1 -Ov size=40
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0042b054_param_1;
struct RECT { long left, top, right, bottom; };
extern "C" int __stdcall InvalidateRect(void *, RECT *, int);
extern "C" unsigned char __stdcall UpdateWindow(void *);
#pragma pack(1)
struct S_0042b054_param_1 { char pad0[28]; void *f1c; };
#pragma pack()

void fn_0042b054(S_0042b054_param_1 *param_1, RECT *param_2)
{
    int v2;

    InvalidateRect(param_1->f1c, param_2, v2);
    UpdateWindow(param_1->f1c);
}

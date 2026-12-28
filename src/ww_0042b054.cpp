// 0x0042b054 MATCH flags=-3 -r- -O1 -Ov size=40
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0042b054_param_1;
struct RECT { long left, top, right, bottom; };
extern "C" int __stdcall InvalidateRect(void *, RECT *, int);
extern "C" int __stdcall UpdateWindow(void *);
#pragma pack(1)
struct S_0042b054_param_1 { char pad0[28]; void *f1c; };
#pragma pack()

unsigned char fn_0042b054(S_0042b054_param_1 *param_1, RECT *param_2)
{
    RECT *v0 = param_2;

    InvalidateRect(param_1->f1c, v0, 1);
    UpdateWindow(param_1->f1c);
}

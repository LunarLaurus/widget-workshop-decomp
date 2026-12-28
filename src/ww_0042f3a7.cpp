// OPEN: not yet the target's code. DISTANCE order=4 size=6 slots=1 regs_local=0 regs_eval=0 bytes=28
// 0x0042f3a7 OPEN flags=-3 -r- -O1 -Ov size=59
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct RECT { long left, top, right, bottom; };
extern "C" int __stdcall CopyRect(void *, RECT *);

int fn_0042f3a7(RECT *param_1, long param_2, RECT *param_3, long param_4)
{
    RECT *v2;
    long v0;

    v2 = param_3;
    v0 = param_2;
    CopyRect(param_1, v2);
    param_1[1].bottom = param_4;
    param_1[3].top = 0;
    return v0;
}

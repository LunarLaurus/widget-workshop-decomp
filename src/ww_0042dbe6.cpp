// OPEN: not yet the target's code. DISTANCE order=39 size=23 slots=17 regs_local=0 regs_eval=0 bytes=145
// 0x0042dbe6 OPEN flags=-3 -r- -O1 -Ov size=202
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct RECT { long left, top, right, bottom; };
extern "C" int __stdcall CopyRect(void *, RECT *);

char fn_0042dbe6(RECT *param_1, long param_2, long param_3, RECT *param_4, long *param_5, RECT *param_6, RECT *param_7)
{
    RECT *v2;
    int v0;
    RECT *v3;
    RECT *v1 = param_4;

    CopyRect(param_1, v1);
    param_1[1].top = param_3;
    param_1[2].left = *param_5;
    v2 = (RECT *)(1 + param_5);
    param_1[1].right = param_2;
    CopyRect((RECT *)&param_1[2].top, v2);
    if (param_6 == 0) {
        param_6 = param_1 + 2;
    }
    param_1[3].top = param_6->left;
    CopyRect((RECT *)&param_1[3].right, (RECT *)&param_6->top);
    if (param_7 == 0) {
        param_7 = 2 + param_1;
    }
    v0 = param_7->left;
    param_1[4].right = v0;
    CopyRect((RECT *)&param_1[4].bottom, v3 = (RECT *)&param_7->top);
}

// OPEN: not yet the target's code. DISTANCE order=18 size=26 slots=15 regs_local=0 regs_eval=0 bytes=175
// 0x0041abc2 OPEN flags=-3 -r- -O1 -Ov size=247
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { unsigned short f0; };
extern int g_004a3628;
int __stdcall fn_0047b8ed(int, int, int);
S1 *__stdcall fn_004847a5(int);
int __stdcall fn_00484817(int, int);
int __stdcall fn_00484877(int);
int __stdcall fn_00484ba7(int, int, int, int, S1 *);

int fn_0041abc2(int p1, int p2)
{
    int v0;
    int v2;
    int v1;
    int v4;
    S1 *v5;
    unsigned short v6;
    unsigned short v7;
    int v8;

    v0 = 1;
    if (!p2) {
        goto L0041acb2;
    }
    v1 = g_004a3628;
    v2 = fn_0047b8ed(g_004a3628, p2, 0x3fe);
    if (!v2) {
        goto L0041acb2;
    }
    v4 = fn_00484817(v1, v2);
    if (!v4) {
        goto L0041acb2;
    }
    v5 = fn_004847a5(v4);
    goto L0041ac8f;
    do {
        v5 = (S1 *)((int)v5 + 2);
        v6 = v5->f0;
        v5 = (S1 *)((int)v5 + 2);
        v7 = v5->f0;
        v5 = (S1 *)((int)v5 + 4);
        v8 = *(int *)v5;
        if (v7 != 0x401) {
            goto L0041ac5c;
        }
        v7 = 0x180;
        goto L0041ac6a;
L0041ac5c:
        if (v7 != 0x403) {
            goto L0041ac6a;
        }
        v7 = 0x143;
L0041ac6a:
        if (!(fn_00484ba7(p1, v6, v7, 0, v5) + 1)) {
            v0 = 0;
        }
        v5 = (S1 *)((int)v5 + v8);
L0041ac8f:
        if (!v0) {
            goto L0041aca4;
        }
        if (!v5) {
            goto L0041aca4;
        }
    } while (v5->f0 != 0);
L0041aca4:
    if (!v4) {
        goto L0041acb2;
    }
    fn_00484877(v4);
L0041acb2:
    return v0;
}

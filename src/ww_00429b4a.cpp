// OPEN: not yet the target's code. DISTANCE order=10 size=6 slots=0 regs_local=0 regs_eval=0 bytes=82
// 0x00429b4a OPEN flags=-3 -r- -O1 -Ov size=121
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_004a284c;
int fn_00473f7a(S1 *, int, int);
int __stdcall fn_00484a69(int, int);
int __stdcall fn_00484ba7(int, int, int, int, int);

int fn_00429b4a(S1 *p1, int p2, int p3)
{
    int v0;

L00429b4a:
    if (!(p2 - 2)) {
        goto L00429b60;
    }
L00429b56:
    if ((unsigned int)(p2 - 2 - 4 - 2) < 0) {
        goto L00429b60;
    }
L00429b5e:
    goto L00429baf;
L00429b60:
    if (fn_00484ba7(p1->f1c, 0xd, 0xf0, 0, 0) - 1) {
        goto L00429b9b;
    }
L00429b79:
    if (p2 != 6) {
        goto L00429b8b;
    }
L00429b7f:
    g_004a284c = 2;
    goto L00429b9b;
L00429b8b:
    if (p2 != 7) {
        goto L00429b9b;
    }
L00429b91:
    g_004a284c = 1;
L00429b9b:
    v0 = p2;
    fn_00484a69(p1->f1c, v0);
L00429baf:
    return fn_00473f7a(p1, p2, p3);
}

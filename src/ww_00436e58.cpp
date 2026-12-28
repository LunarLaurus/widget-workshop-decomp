// OPEN: not yet the target's code. DISTANCE order=11 size=11 slots=15 regs_local=0 regs_eval=0 bytes=235
// 0x00436e58 OPEN flags=-3 -r- -O1 -Ov size=381
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int f8; int fc; int unk10; };
struct S2 { S3 *f0; int unk4; int unk8; int fc; int unk10; int f14; int f18; int unk1c[264]; int f43c; int unk440; int unk444; int f448; };
struct S3 { int f0; };
extern int g_004a2948;
extern short g_004a294c;
int fn_00436c3d(S2 *);
int fn_00438b60(void);
int fn_00438c96(int, int, int);
int fn_00478413(int, int);
int fn_00478472(int);
int __stdcall fn_00484ddb(int);
int __stdcall fn_00484de1(int);
int __stdcall fn_00484ee3(int, int);

void fn_00436e58(S2 *p1, int p2, int p3)
{
    int v0;
    int v1;
    S1 loc20;

L00436e58:
    loc20.fc = 1;
    if (!p1->f448) {
        goto L00436ebf;
    }
L00436e71:
    fn_00478472((int)p1 + 0x438);
    loc20.f8 = fn_00438b60();
    p1->f448 = 0;
    if (loc20.f8 != 0) {
        goto L00436ea9;
    }
L00436e99:
    fn_00436c3d(p1);
    goto L00436fd1;
L00436ea9:
    fn_00478413((int)p1 + 0x438, loc20.f8);
    goto L00436ed9;
L00436ebf:
    fn_00484ddb(fn_00484ee3(p1->f43c, p1->fc));
L00436ed9:
    ((int (*)(S1 *, S2 *))p1->f0->f0)(&loc20, p1);
    p1->f14 = p2;
    if (g_004a294c >= 0) {
        goto L00436f02;
    }
L00436efd:
    v0 = p3;
    goto L00436f07;
L00436f02:
    v0 = -p3;
L00436f07:
    p1->f18 = v0;
    g_004a2948 = fn_00438c96(p1->f43c, (int)p1 + 0x10, (int)p1 + 8);
    if (g_004a2948 != 0) {
        goto L00436fb1;
    }
L00436f3a:
    loc20.fc = 0;
    p1->f14 = loc20.f0;
    if (g_004a294c >= 0) {
        goto L00436f57;
    }
L00436f52:
    v1 = loc20.f4;
    goto L00436f5c;
L00436f57:
    v1 = -loc20.f4;
L00436f5c:
    p1->f18 = v1;
    g_004a2948 = fn_00438c96(p1->f43c, (int)p1 + 0x10, (int)p1 + 8);
    if (g_004a2948 != 0) {
        goto L00436fb1;
    }
L00436f8f:
    fn_00484de1(fn_00478472((int)p1 + 0x438));
    fn_00436c3d(p1);
    goto L00436fd1;
L00436fb1:
    if (!g_004a2948) {
        goto L00436fce;
    }
L00436fba:
    fn_00484ee3(p1->f43c, g_004a2948);
L00436fce:
L00436fd1:
    return;
}

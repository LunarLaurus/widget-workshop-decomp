// OPEN: not yet the target's code. DISTANCE order=52 size=74 slots=29 regs_local=0 regs_eval=1 bytes=260
// 0x0042fb3b OPEN flags=-3 -r- -O1 -Ov size=391
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[289]; int f4a4; int unk4a8; int unk4ac; int unk4b0; int unk4b4; int unk4b8; S2 *f4bc; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { int f0; int f4; int f8; int fc; };
struct S4 { int f0; };
extern int g_00493fb4;
extern int g_0049442c;
extern S4 *g_004a4330;
int fn_00422940(int, short);
int fn_00436e58(int, int, int);
int fn_00472c55(S1 *, int, int, int, int, int, int, int, int, int, int, int);
int fn_0047dacc(void);
int fn_004828e0(int);
int __stdcall fn_00484a33(int, S3 *);
int __stdcall fn_00484b6b(int, int, int);
int __stdcall fn_00484be3(int, int, int);
int __stdcall fn_00484c5b(int, int);
int __stdcall fn_00484fc7(int);

int fn_0042fb3b(S1 *p1, S2 *p2, int p3, int p4, S3 *p5, short p6)
{
    unsigned short v0;
    int v1;
    int v2;
    S3 *v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;

L0042fb3b:
    fn_0047dacc();
    v0 = 8;
    p1->f4bc = p2;
    v1 = fn_004828e0(0x10);
    v2 = v1;
    if (!v1) {
        goto L0042fb97;
    }
L0042fb6f:
    v0 = 0x20;
    fn_00422940(v2, p6);
    g_004a4330->f0 -= 1;
    v0 = 0x14;
    goto L0042fb9a;
L0042fb97:
L0042fb9a:
    p1->f4a4 = v2;
    v3 = p5;
    fn_00484a33((int)p1 + 0x494, v3);
    if (p2 != 0) {
        goto L0042fbc8;
    }
L0042fbc4:
    v4 = 0;
    goto L0042fbce;
L0042fbc8:
    v4 = p2->f1c;
L0042fbce:
    if (fn_00472c55(p1, 0, (int)&g_0049442c, 0, 0x44000000, p3, p4, p5->f8 - p5->f0, p5->fc - p5->f4, v4, 0, 0) != 0) {
        goto L0042fc1d;
    }
L0042fc0b:
    v8 = -1;
    goto L0042fcbb;
L0042fc1d:
    fn_00484be3(p1->f1c, -0x10, fn_00484c5b(p1->f1c, -0x10) | 0x6000000);
    fn_00484b6b(p1->f1c, -0xa, fn_00484fc7(5));
    v6 = p5->fc - p5->f4;
    v7 = p5->f8 - p5->f0;
    fn_00436e58((int)p1 + 0x30, v7, v6);
    v8 = 0;
L0042fcbb:
    return v8;
}

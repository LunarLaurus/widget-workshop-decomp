// OPEN: not yet the target's code. DISTANCE order=25 size=100 slots=68 regs_local=0 regs_eval=0 bytes=554
// 0x0041a912 OPEN flags=-3 -r- -O1 -Ov size=688
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[35]; int f8c; int f90; int f94; int f98; unsigned short f9c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S3 { int f0; int unk4; int f8; int unkc; S3 *f10; S3 *f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int unk30; int unk34; int unk38; unsigned short f3c; short unk3e; int unk40; int unk44; int unk48; };
struct S4 { int f0; int f4; };
struct S5 { int unk0; int f4; int unk8; int unkc; int unk10; };
struct S6 { int f0; };
extern int g_004918ec;
extern int g_004a0808;
extern int g_004a2d4e;
extern S6 *g_004a4330;
int fn_00418ae2(int, int);
int fn_00418b22(int, S2 *);
int fn_004197b1(int, int);
int fn_00437117(int, int);
int fn_0044081d(void);
int fn_0047839c(S5 *);
int fn_00478413(S5 *, int);
int fn_00478472(S5 *);
int fn_004784d9(S5 *, int);
int fn_00479be9(S4 *);
int fn_00479cd6(S4 *, int);
int fn_0047dacc(void);
int __stdcall fn_0048483b(int, int, int);
int __stdcall fn_00484a33(S3 *, int);
int __stdcall fn_00484adb(int, S3 *, int);
int __stdcall fn_00484edd(int, int, int);
int __stdcall fn_00484f25(int);

int fn_0041a912(S1 *p1, int p2, S2 *p3)
{
    int v0;
    int v1;
    S3 loc128;
    S3 loc112;
    S4 loc36;
    S4 loc28;
    S5 loc20;

    fn_0047dacc();
    fn_0044081d();
    if (p2 > 0x96) {
        goto L0041a948;
    }
    if (p2 == 0x96) {
        goto L0041aa4f;
    }
    switch (p2) {
    default:
        goto L0041a943;
    case 0x66:
        goto L0041a961;
    case 0x67:
        goto L0041aa33;
    }
L0041a943:
    goto L0041abb5;
L0041a948:
    switch (p2) {
    default:
        goto L0041a95c;
    case 0x97:
        goto L0041a9e6;
    case 0xa0:
        goto L0041aa68;
    }
L0041a95c:
    goto L0041abb5;
L0041a961:
    if (p1->f8c) {
        fn_004197b1(p1->f8c, p3->f18);
    } else {
        if (!p1->f90) {
            goto L0041abb5;
        }
        loc112.f28 = fn_00484edd(p3->f18, g_004a2d4e, 0);
        fn_00484f25(p3->f18);
        fn_00437117(p1->f90, p3->f18);
        fn_00484edd(p3->f18, loc112.f28, 0);
        goto L0041abb5;
L0041a9e6:
        loc112.f24 = fn_00484edd(p3->f18, g_004a2d4e, 0);
        fn_00484f25(p3->f18);
        fn_00437117(p1->f94, p3->f18);
        fn_00484edd(p3->f18, loc112.f24, 0);
        goto L0041abb5;
L0041aa33:
        fn_00418ae2(p1->f98, p3->f18);
        goto L0041abb5;
L0041aa4f:
        fn_00418b22(p1->f98, p3);
        goto L0041abb5;
L0041aa68:
        loc112.f3c = 8;
        fn_0047839c(&loc20);
        fn_00478413(&loc20, p3->f18);
        fn_00479cd6(&loc28, 0xff0000);
        fn_00479cd6(&loc36, 0xffff);
        loc112.f20 = (int)p3 + 0x1c;
        fn_00484a33(&loc112, loc112.f20);
        loc112.f1c = (int)p3 + 0x1c;
        fn_00484a33(&loc128, loc112.f1c);
        loc112.f18 = fn_0048483b(p1->f9c, loc128.f8, 0x64);
        loc128.f0 = loc112.f18;
        loc112.f8 = loc112.f18;
        if ((unsigned short)p1->f9c <= 0) {
            goto L0041ab24;
        }
        loc112.f14 = &loc112;
        if (&loc28 == 0) {
            v0 = 0;
        } else {
            v0 = loc28.f4;
        }
        fn_00484adb(loc20.f4, loc112.f14, v0);
L0041ab24:
        if ((unsigned short)p1->f9c >= 100) {
            goto L0041ab51;
        }
        loc112.f10 = &loc128;
        if (&loc36 == 0) {
            v1 = 0;
        } else {
            v1 = loc36.f4;
        }
        fn_00484adb(loc20.f4, loc112.f10, v1);
L0041ab51:
        fn_00478472(&loc20);
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        loc36.f0 = (int)&g_004a0808;
        fn_00479be9(&loc36);
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        loc28.f0 = (int)&g_004a0808;
        fn_00479be9(&loc28);
        g_004a4330->f0 -= 1;
        fn_004784d9(&loc20, 2);
    }
L0041abb5:
    return loc112.f2c;
}

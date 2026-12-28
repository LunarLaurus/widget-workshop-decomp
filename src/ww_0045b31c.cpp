// OPEN: not yet the target's code. DISTANCE order=30 size=95 slots=125 regs_local=0 regs_eval=0 bytes=435
// 0x0045b31c OPEN flags=-3 -r- -O1 -Ov size=514
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S5 *f0; };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; };
struct S3 { int unk0[14]; char unk38; unsigned char f39; };
struct S4 { short f0; short f2; short f4; short f6; S4 *f8; int unkc; int unk10; int f14; int f18; int f1c; int f20; int f24; int f28; S1 *f2c; int unk30; };
struct S5 { int unk0[12]; int f30; int unk34; int f38; int unk3c[13]; int f70; };
extern int g_004a2714;
int fn_0041195a(S4 *, short, short, short, short);
int fn_00411a0f(S4 *, S4 *);
int fn_0041794d(int);
int fn_00417969(int);
S4 *fn_0041e4bd(S3 *);
int fn_0045af79(S3 *);
int fn_00478893(S1 *, int);
int fn_004790a9(S1 *, int);
int fn_0047bcd0(int);
int __stdcall fn_00484ac9(S2 *, int, int);

void fn_0045b31c(S3 *p1, int p2, short p3, char p4)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S2 loc108;
    S4 loc60;
    S4 loc52;

    fn_0045af79(p1);
    loc52.f2c = (S1 *)(p2 + 0x438);
    if (p1->f39) {
        v0 = fn_00417969((int)&g_004a2714);
        goto L0045b357;
    }
    v0 = fn_0041794d((int)&g_004a2714);
L0045b357:
    loc52.f28 = ((int (*)(S1 *, int))loc52.f2c->f0->f30)(loc52.f2c, v0);
    if (!p4) {
        v1 = 0;
        goto L0045b376;
    }
    v1 = 0 + 0xffffff;
L0045b376:
    loc52.f24 = ((int (*)(S1 *, int))loc52.f2c->f0->f38)(loc52.f2c, v1);
    loc52.f20 = fn_00478893(loc52.f2c, 1);
    loc52.f1c = fn_004790a9(loc52.f2c, 0);
    loc52.f18 = (int)p1 + 0x4d;
    loc52.f14 = fn_0047bcd0(loc52.f18);
    loc52.f8 = fn_0041e4bd(p1);
    fn_00411a0f(&loc52, loc52.f8);
    fn_0041195a(&loc52, loc52.f2 + (short)v2, loc52.f0 + p3, loc52.f6 + (short)v2, loc52.f4 + p3);
    fn_00411a0f(&loc60, &loc52);
    loc108.f2c = loc60.f4;
    loc108.f28 = loc60.f6;
    loc108.f24 = loc60.f0;
    loc108.f20 = loc60.f2;
    loc108.f0 = loc108.f20;
    loc108.f4 = loc108.f24;
    loc108.f8 = loc108.f28;
    loc108.fc = loc108.f2c;
    loc108.f18 = 1;
    loc108.f1c = 1;
    fn_00484ac9(&loc108, loc108.f18, loc108.f1c);
    ((int (*)(S1 *, int, int, S2 *, int))loc52.f2c->f0->f70)(loc52.f2c, loc52.f18, loc52.f14, &loc108, 0x825);
    if (p4 != 0) {
        v3 = 0;
        goto L0045b494;
    }
    v3 = 0 + 0xffffff;
L0045b494:
    ((int (*)(S1 *, int))loc52.f2c->f0->f38)(loc52.f2c, v3);
    loc108.f10 = -1;
    loc108.f14 = -1;
    fn_00484ac9(&loc108, loc108.f10, loc108.f14);
    ((int (*)(S1 *, int, int, S2 *, int))loc52.f2c->f0->f70)(loc52.f2c, loc52.f18, loc52.f14, &loc108, 0x825);
    fn_004790a9(loc52.f2c, loc52.f1c);
    fn_00478893(loc52.f2c, loc52.f20);
    ((int (*)(S1 *, int))loc52.f2c->f0->f38)(loc52.f2c, loc52.f24);
    ((int (*)(S1 *, int))loc52.f2c->f0->f30)(loc52.f2c, loc52.f28);
}

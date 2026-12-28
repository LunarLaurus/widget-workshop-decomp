// OPEN: not yet the target's code. DISTANCE order=16 size=72 slots=127 regs_local=0 regs_eval=10 bytes=687
// 0x004395f5 OPEN flags=-3 -r- -O1 -Ov size=847
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int f0; int f4; };
struct S2 { S9 *f0; };
struct S3 { int unk0; S8 *f4; int f8; S2 *fc; int f10; };
struct S4 { int unk0; int unk4; int f8; int fc; };
struct S5 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; unsigned short f8; unsigned short fa; unsigned short fc; unsigned short fe; unsigned short f10; unsigned short f12; int f14; int f18; S7 *f1c; unsigned short f20; unsigned short f22; int f24; int f28; S1 *f2c; int f30; int f34; int f38; int unk3c; int unk40; int unk44; unsigned short f48; short unk4a; int unk4c; int unk50; int unk54; S2 *f58; int unk5c; };
struct S6 { int f0; };
struct S7 { unsigned short f0; unsigned short f2; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[12]; int f50; int unk54[426]; int f6fc; };
struct S9 { int f0; int unk4; int unk8; int fc; };
extern int g_00496494;
extern int g_004a270c;
extern int g_004a2848;
extern int g_004a2864;
extern S6 *g_004a4330;
int fn_00416142(int);
int fn_0041e21c(S2 *, S5 *);
S7 *fn_0041e846(S2 *);
int fn_0042450c(int, S2 *);
int fn_0042795e(int, int);
int fn_004279e2(int, int, int);
int fn_00427b1f(S4 *, int);
int fn_00432867(int, int);
int fn_004346f3(S8 *, S3 *);
int fn_00434794(S8 *, S4 *);
int fn_004347ef(S8 *, int);
int fn_004402cc(int, int);
int fn_0047dacc(void);
int fn_0047dbc4(S2 *, int);
int __stdcall fn_00484b05(int, int);
int __stdcall fn_00484b11(int, S4 *);
int __stdcall fn_00484bd7(S4 *, int, int);
int __stdcall fn_00484cd9(int, S4 *);
int __stdcall fn_00484d0f(int, S4 *);

int fn_004395f5(S3 *p1, int p2, int p3, int p4)
{
    S4 loc152;
    S4 loc136;
    S4 loc128;
    S4 loc120;
    S4 loc112;
    S5 loc96;

L004395f5:
    fn_0047dacc();
    fn_00484d0f(p1->f4->f50, &loc120);
    fn_00484cd9(p1->f4->f50, &loc120);
    fn_00484cd9(p1->f4->f50, &loc112);
    fn_00484b11(p1->f4->f1c, &loc120);
    fn_00484b11(p1->f4->f1c, &loc112);
    fn_00484b05(p1->f4->f50, 9);
    fn_00484d0f(p1->f4->f6fc, &loc136);
    fn_00484cd9(p1->f4->f6fc, &loc136);
    fn_00484cd9(p1->f4->f6fc, &loc128);
    fn_00484b11(p1->f4->f1c, &loc136);
    fn_00484b11(p1->f4->f1c, &loc128);
    fn_00484b05(p1->f4->f6fc, 9);
    fn_004279e2(p1->f10, p3, p4);
    loc96.f30 = p3;
    loc96.f34 = p4;
    if (fn_00484bd7(&loc136, loc96.f30, loc96.f34) != 0) {
        goto L00439837;
    }
L00439735:
    fn_004402cc(0x92, 0);
    fn_00416142(g_004a270c);
    loc96.f2c = (S1 *)(p1->f10 + 8);
    loc96.f24 = loc96.f2c->f0;
    loc96.f28 = loc96.f2c->f4;
    loc96.f22 = *(short *)((char *)&loc96 + 36);
    loc96.f20 = *(short *)((char *)&loc96 + 40);
    loc96.f1c = fn_0041e846(p1->fc);
    loc96.f14 = p3;
    loc96.f18 = p4;
    loc96.f12 = *(short *)((char *)&loc96 + 20);
    loc96.f10 = *(short *)((char *)&loc96 + 24);
    loc96.fe = loc96.f10 - loc96.f1c->f0;
    loc96.fc = loc96.f12 - loc96.f1c->f2;
    loc96.fa = loc96.fc;
    loc96.f8 = loc96.fe;
    loc96.f6 = loc96.f8 - loc96.f20;
    loc96.f4 = loc96.fa - loc96.f22;
    loc96.f2 = loc96.f4;
    loc96.f0 = loc96.f6;
    fn_0041e21c(p1->fc, &loc96);
    fn_0042450c(g_004a2848, p1->fc);
    ((int (*)(S2 *))p1->fc->f0->fc)(p1->fc);
    goto L004398e3;
L00439837:
    fn_00432867(g_004a2864, p1->f8);
    fn_00427b1f(&loc152, p1->f10);
    fn_00434794(p1->f4, &loc152);
    g_004a4330->f0 += 1;
    fn_0042795e(p1->f10, 3);
    p1->f10 = 0;
    loc96.f58 = p1->fc;
    if (!loc96.f58) {
        goto L004398d3;
    }
L004398a3:
    g_004a4330->f0 += fn_0047dbc4(loc96.f58, 0);
    loc96.f48 = 0x14;
    ((int (*)(S2 *, int))loc96.f58->f0->f0)(loc96.f58, 3);
    loc96.f48 = 8;
L004398d3:
    fn_004347ef(p1->f4, 0);
L004398e3:
    fn_00434794(p1->f4, &loc120);
    fn_00434794(p1->f4, &loc136);
    fn_004347ef(p1->f4, 0);
    loc112.f8 = p3;
    loc112.fc = p4;
    fn_004346f3(p1->f4, p1);
    return loc96.f38;
}

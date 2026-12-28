// OPEN: not yet the target's code. DISTANCE order=20 size=12 slots=31 regs_local=0 regs_eval=0 bytes=295
// 0x00424778 OPEN flags=-3 -r- -O1 -Ov size=460
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { S7 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; S8 *f10; int unk14; S9 *f18; int unk1c[23]; int f78; };
struct S4 { int unk0[11]; unsigned char f2c; char unk2d; short unk2e; int unk30; int unk34; short unk38; char unk3a; int f3b; };
struct S5 { int f0; int f4; int f8; int fc; int f10; S2 *f14; S1 *f18; };
struct S6 { short f0; short f2; int unk4; };
struct S7 { int unk0[19]; int f4c; };
struct S8 { int unk0; int f4; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern S3 *g_00493dd8;
extern unsigned short g_00493dde;
extern int g_004a2848;
extern int g_004a2864;
extern int g_004a2944;
int fn_004153ac(S6 *);
int fn_004234b8(S4 *, int);
int fn_0042498f(int);
int fn_004253c8(S4 *);
int fn_00425800(S4 *, S6 *);
int fn_00425e44(S5 *, S4 *, int);
int fn_00432683(int);
int fn_0044081d(void);
S2 *fn_0046c933(void);
int __stdcall fn_0047260b(int);
int fn_0047b794(int, int);
int __stdcall fn_00484ae7(int, int);
int __stdcall fn_00484c1f(int);
int __stdcall fn_00484c2b(int, S3 *, int);

void fn_00424778(S4 *p1)
{
    int v1;
    S6 loc8;
    int v2;
    S1 *v0;
    S3 *v6;
    int v5;
    int v4;
    S5 loc36;
    int v3;

L00424778:
    loc8.f2 = 0;
    loc8.f0 = 0;
    if (!fn_0046c933()) {
        goto L004247a9;
    }
L00424793:
    loc36.f14 = fn_0046c933();
    v0 = ((S1 * (*)(S2 *))loc36.f14->f0->f4c)(loc36.f14);
    goto L004247ab;
L004247a9:
    v0 = 0;
L004247ab:
    loc36.f18 = v0;
    if (fn_00484c1f(loc36.f18->f1c) != 0) {
        goto L00424940;
    }
L004247c1:
    fn_0044081d();
    if (g_00493dde != 0) {
        goto L004247e1;
    }
L004247d0:
    fn_0042498f(g_004a2848);
    goto L0042492a;
L004247e1:
    fn_004153ac(&loc8);
    v1 = fn_00432683(g_004a2864);
    if ((unsigned short)((short)v1 - 2) < 0) {
        goto L00424801;
    }
L004247fd:
    if (!((short)v1 - 2)) {
        goto L0042486e;
    }
L004247ff:
    goto L00424877;
L00424801:
    loc36.f10 = loc8.f0;
    loc36.fc = loc8.f2;
    loc36.f4 = loc36.fc;
    loc36.f8 = loc36.f10;
    if (fn_0047260b(fn_00484ae7(loc36.f4, loc36.f8)) != g_004a2944) {
        goto L00424863;
    }
L00424834:
    fn_00425e44(&loc36, p1, *(int *)&loc8);
    *(int *)&loc8 = loc36.f0;
    fn_00425800(p1, &loc8);
    goto L00424877;
L00424863:
    fn_004253c8(p1);
    goto L00424877;
L0042486e:
    fn_004253c8(p1);
L00424877:
    if (p1->f3b != 0) {
        goto L0042492a;
    }
L00424884:
    v2 = loc8.f0;
    v3 = loc8.f2;
    v4 = v3;
    v5 = v2;
    if (fn_0047260b(fn_00484ae7(v4, v5)) != g_004a2944) {
        goto L0042492a;
    }
L004248b7:
    if (!g_00493dd8) {
        goto L0042492a;
    }
L004248c0:
    if (g_00493dd8->f78 == 0xfa0) {
        goto L0042492a;
    }
L004248ce:
    g_00493dd8->f78 = 0xfa0;
    fn_0047b794((int)g_00493dd8 + 0x7c, 0xfa0);
    ((int (*)(S3 *, int))g_00493dd8->f10->f4)(g_00493dd8, (int)g_00493dd8->f18 + 0x30);
    v6 = g_00493dd8;
    fn_00484c2b(g_00493dd8->f18->f1c, v6, 0);
L0042492a:
    if (!p1->f2c) {
        goto L00424940;
    }
L00424933:
    fn_004234b8(p1, 0);
L00424940:
    return;
}

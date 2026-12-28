// OPEN: not yet the target's code. DISTANCE order=79 size=41 slots=75 regs_local=0 regs_eval=8 bytes=579
// 0x00413375 OPEN flags=-3 -r- -O1 -Ov size=798
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(S1 *, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int f20; int unk24; int unk28; int f2c; };
struct S3 { int f0; int f4; int f8; int unkc; int f10; int unk14; int unk18; int unk1c; short unk20; unsigned short f22; int f24; int f28; int f2c; int f30; int f34; };
struct S4 { int f0; };
struct S5 { int f0; int f4; int f8; int unkc; int f10; int f14; int f18; int unk1c; int unk20; int f24; };
extern int g_0049066d;
extern int g_00490790;
extern int g_004907a4;
extern int g_004907b8;
extern int g_004907cc;
extern int g_004907e0;
extern int g_004934ec;
extern int g_004957a8;
extern int g_004a26d8;
extern int g_004a26dc;
extern S1 *g_004a26e0;
extern int g_004a26e4;
extern S4 *g_004a4330;
int fn_0043635a(int, S5 *);
int fn_0047dacc(void);
S5 *fn_004828e0(int);
int fn_004829b0(int);

S3 *fn_00413375(S3 *p1)
{
    S4 *v0;
    S4 *v1;
    S4 *v2;
    S4 *v3;
    S1 *v4;
    int v5;
    int v6;
    S4 *v7;
    int v8;
    S5 *v9;
    S5 *v10;
    unsigned short v11;
    S4 *v12;
    S4 *v13;
    S1 *v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    S4 *v22;
    S4 *v23;

L00413375:
    fn_0047dacc();
    p1->f0 = (int)&g_004957a8;
    p1->f4 = 0;
    p1->f8 = 0;
    v0 = g_004a4330;
    v0->f0 += 1;
    p1->f0 = (int)&g_004907cc;
    v1 = g_004a4330;
    v1->f0 += 1;
    p1->f0 = (int)&g_004907e0;
    p1->f24 = (int)&g_004934ec;
    p1->f28 = 0;
    p1->f2c = 0;
    p1->f30 = 0;
    p1->f34 = 1;
    v2 = g_004a4330;
    v2->f0 += 1;
    p1->f24 = (int)&g_004907b8;
    v3 = g_004a4330;
    v3->f0 += 1;
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f2c)(g_004a26e0, (int)p1 + 0xc, 8);
    v4 = g_004a26e0;
    v5 = ((int (*)(S1 *))((S2 *)*(int *)g_004a26e0)->f14)(v4);
    v4->vf8(g_004a26e0, (g_004a26dc + p1->f10) & 0x7fffffff, 0);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f2c)(g_004a26e0, (int)p1 + 0x14, 0x10);
    v6 = 0;
    goto L00413654;
L0041347e:
    v9 = fn_004828e0(0x28);
    v10 = v9;
    if (!v9) {
        goto L0041363e;
    }
L00413491:
    v11 = 0x14;
    v10->f0 = (int)&g_004957a8;
    v10->f4 = 0;
    v10->f8 = 0;
    v12 = g_004a4330;
    v12->f0 += 1;
    v10->f0 = (int)&g_00490790;
    v13 = g_004a4330;
    v13->f0 += 1;
    v10->f0 = (int)&g_004907a4;
    v10->f24 = 0;
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f2c)(g_004a26e0, (int)v10 + 0xc, 8);
    v14 = g_004a26e0;
    v15 = ((int (*)(S1 *))((S2 *)*(int *)g_004a26e0)->f14)(v14);
    v16 = v14->vf8(g_004a26e0, v10->f10 + g_004a26dc, 0);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f2c)(g_004a26e0, (int)v10 + 0x14, 0x10);
    if (!g_004a26e4) {
        goto L0041360c;
    }
L00413556:
    v17 = v10->f18;
    if (v10->f24 != 0) {
        goto L004135fa;
    }
L0041356c:
    v18 = ((int (*)(S1 *))((S2 *)*(int *)g_004a26e0)->f14)(g_004a26e0);
    v10->f24 = fn_004829b0(v17);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f20)(g_004a26e0, v10->f14 + g_004a26dc - g_004a26d8, 0);
    v19 = v10->f18;
    v20 = v10->f24;
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f2c)(g_004a26e0, v20, v19);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f20)(g_004a26e0, v18, 0);
L004135fa:
    v21 = v10->f24;
    v17 = v10->f18;
L0041360c:
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f20)(g_004a26e0, v15, 0);
    v22 = g_004a4330;
    v22->f0 += 1;
    v23 = g_004a4330;
    v23->f0 -= 3;
    v11 = 8;
    goto L00413641;
L0041363e:
L00413641:
    fn_0043635a((int)p1 + 0x24, v10);
    v6 += 1;
L00413654:
    if (p1->f22 > v6) {
        goto L0041347e;
    }
L00413664:
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f20)(g_004a26e0, v5, 0);
    v7 = g_004a4330;
    v7->f0 += 1;
    return p1;
}

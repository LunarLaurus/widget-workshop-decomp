// OPEN: not yet the target's code. DISTANCE order=11 size=17 slots=32 regs_local=0 regs_eval=4 bytes=39
// 0x00412625 OPEN flags=-3 -r- -O1 -Ov size=390
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S6 *f0; };
struct S2 { int unk0; S7 *f4; };
struct S3 { int f0; };
struct S4 { int f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int unk1c; int unk20; int f24; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int f20; int unk24; int unk28; int f2c; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_004a26d8;
extern int g_004a26dc;
extern S1 *g_004a26e0;
extern int g_004a26e4;
S5 *fn_004363b2(int, int);
int fn_004829b0(int);

void fn_00412625(S2 *p1, int p2, int p3, int p4, S3 *p5, S4 *p6)
{
    S4 *v0;
    S3 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S5 *v6;
    int v7;
    S5 *v8;
    int v9;
    S5 *v10;
    int v11;
    int v12;
    int v13;

L00412625:
    v0 = p6;
    v1 = p5;
    v2 = p4;
    v3 = p3;
    v4 = p2;
    g_004a26e0 = (S1 *)((int)p1->f4 + 8);
    g_004a26e4 = p1->f4->f14;
    v5 = v4;
    v6 = fn_004363b2((int)p1->f4 + 0x174, v5);
    if (!v6) {
        goto L004127a5;
    }
L0041268f:
    v7 = v2;
    v8 = fn_004363b2((int)v6 + 0x24, v7);
    if (!v8) {
        goto L004127a1;
    }
L004126b4:
    v9 = v3;
    v10 = fn_004363b2((int)v8 + 0x24, v9);
    if (!v10) {
        goto L0041279d;
    }
L004126d9:
    v0->f0 = v10->f18;
    if (v10->f24 != 0) {
        goto L00412780;
    }
L004126f1:
    v11 = ((int (*)(S1 *))g_004a26e0->f0->f14)(g_004a26e0);
    v10->f24 = fn_004829b0(v0->f0);
    ((int (*)(S1 *, int, int))g_004a26e0->f0->f20)(g_004a26e0, g_004a26dc + v10->f14 - g_004a26d8, 0);
    v12 = v10->f18;
    v13 = v10->f24;
    ((int (*)(S1 *, int, int))g_004a26e0->f0->f2c)(g_004a26e0, v13, v12);
    ((int (*)(S1 *, int, int))g_004a26e0->f0->f20)(g_004a26e0, v11, 0);
L00412780:
    v1->f0 = v10->f24;
    v0->f0 = v10->f18;
    goto L004127a7;
L0041279d:
    goto L004127a7;
L004127a1:
    goto L004127a7;
L004127a5:
L004127a7:
    return;
}

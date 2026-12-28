// OPEN: not yet the target's code. DISTANCE order=83 size=16 slots=133 regs_local=0 regs_eval=18 bytes=677
// 0x00412297 OPEN flags=-3 -r- -O1 -Ov size=910
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; S4 *f4; };
struct S2 { int f0; int f4; int f8; int fc; int unk10; int f14; int f18; unsigned short f1c; unsigned short f1e; unsigned short f20; short unk22; int f24; int f28; int f2c; int f30; int f34; };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_00490525;
extern int g_00490790;
extern int g_004907a4;
extern int g_004907b8;
extern int g_004907cc;
extern int g_004907e0;
extern int g_004907f4;
extern int g_00490808;
extern int g_0049081c;
extern int g_004934ec;
extern int g_004957a8;
extern int g_004a26e0;
extern int g_004a26e4;
extern S3 *g_004a4330;
int fn_0043635a(int, S2 *);
S2 *fn_004363b2(int, int);
int fn_0047bb70(int, int, int);
int fn_0047dacc(void);
S2 *fn_004828e0(int);
int fn_004829b0(int);

int fn_00412297(S1 *p1, int p2, int p3, int p4, int p5, int p6)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S2 *v7;
    S2 *v8;
    S2 *v9;
    S2 *v10;
    unsigned short v11;
    int v12;
    int v13;
    S2 *v14;
    S2 *v15;
    S2 *v16;
    S2 *v17;
    int v18;
    S2 *v19;
    S2 *v20;
    int v21;

L00412297:
    fn_0047dacc();
    if (!p1->f0) {
        goto L004122c0;
    }
L004122af:
    v21 = 0;
    goto L00412621;
L004122c0:
    v1 = p6;
    v2 = p5;
    v3 = p4;
    v4 = p3;
    v5 = p2;
    g_004a26e0 = (int)p1->f4 + 8;
    g_004a26e4 = p1->f4->f14;
    v6 = v5;
    v7 = fn_004363b2((int)p1->f4 + 0x174, v6);
    v8 = v7;
    if (v7 != 0) {
        goto L00412429;
    }
L00412322:
    v9 = fn_004828e0(0x38);
    v10 = v9;
    if (!v9) {
        goto L0041240c;
    }
L00412335:
    v11 = 0x14;
    v12 = v5;
    v10->f0 = (int)&g_004957a8;
    v10->f4 = 0;
    v10->f8 = 0;
    g_004a4330->f0 += 1;
    v10->f0 = (int)&g_00490808;
    g_004a4330->f0 += 1;
    v10->f0 = (int)&g_0049081c;
    v10->f24 = (int)&g_004934ec;
    v10->f28 = 0;
    v10->f2c = 0;
    v10->f30 = 0;
    v10->f34 = 1;
    g_004a4330->f0 += 1;
    v10->f24 = (int)&g_004907f4;
    g_004a4330->f0 += 1;
    v10->fc = v12;
    v10->f14 = 0;
    v10->f18 = 0;
    v10->f1c = 0;
    v10->f1e = 0;
    v10->f20 = 0;
    g_004a4330->f0 += 1;
    g_004a4330->f0 -= 5;
    v11 = 8;
    goto L0041240f;
L0041240c:
L0041240f:
    v8 = v10;
    fn_0043635a((int)p1->f4 + 0x174, v8);
L00412429:
    v13 = v3;
    v14 = fn_004363b2((int)v8 + 0x24, v13);
    v15 = v14;
    if (v14 != 0) {
        goto L0041254e;
    }
L0041244c:
    v16 = fn_004828e0(0x38);
    v17 = v16;
    if (!v16) {
        goto L00412536;
    }
L0041245f:
    v11 = 0x20;
    v18 = v3;
    v17->f0 = (int)&g_004957a8;
    v17->f4 = 0;
    v17->f8 = 0;
    g_004a4330->f0 += 1;
    v17->f0 = (int)&g_004907cc;
    g_004a4330->f0 += 1;
    v17->f0 = (int)&g_004907e0;
    v17->f24 = (int)&g_004934ec;
    v17->f28 = 0;
    v17->f2c = 0;
    v17->f30 = 0;
    v17->f34 = 1;
    g_004a4330->f0 += 1;
    v17->f24 = (int)&g_004907b8;
    g_004a4330->f0 += 1;
    v17->fc = v18;
    v17->f14 = 0;
    v17->f18 = 0;
    v17->f1c = 0;
    v17->f1e = 0;
    v17->f20 = 0;
    g_004a4330->f0 += 1;
    g_004a4330->f0 -= 5;
    v11 = 8;
    goto L00412539;
L00412536:
L00412539:
    v15 = v17;
    fn_0043635a((int)v8 + 0x24, v15);
L0041254e:
    v19 = fn_004828e0(0x28);
    v20 = v19;
    if (!v19) {
        goto L004125ff;
    }
L00412561:
    v11 = 0x2c;
    v20->f0 = (int)&g_004957a8;
    v20->f4 = 0;
    v20->f8 = 0;
    g_004a4330->f0 += 1;
    v20->f0 = (int)&g_00490790;
    g_004a4330->f0 += 1;
    v20->f0 = (int)&g_004907a4;
    v20->fc = v4;
    v20->f18 = v1;
    *(int *)((char *)v20 + 28) = 0;
    *(int *)((char *)v20 + 32) = 0;
    v20->f24 = fn_004829b0(v1);
    fn_0047bb70(v20->f24, v2, v1);
    g_004a4330->f0 += 1;
    g_004a4330->f0 -= 3;
    v11 = 8;
    goto L00412602;
L004125ff:
L00412602:
    fn_0043635a((int)v15 + 0x24, v20);
    v21 = 1;
L00412621:
    return v21;
}

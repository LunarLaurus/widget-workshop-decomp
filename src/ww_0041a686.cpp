// OPEN: not yet the target's code. DISTANCE order=18 size=36 slots=83 regs_local=0 regs_eval=0 bytes=518
// 0x0041a686 OPEN flags=-3 -r- size=652
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S6 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[10]; int f48; S1 *f4c; int unk50[18]; int f98; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S3 *); };
struct S4 { int unk0; int unk4; int f8; int fc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S5 { S7 *f0; };
struct S6 { int unk0[19]; int f4c; int f50; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern unsigned char g_004918bc;
extern int g_004918c0;
extern int g_004a2704;
int fn_004117ce(int);
int fn_004118d0(int);
S5 *fn_004118e5(int);
int fn_004154b4(int);
int fn_00417c64(S3 *);
int fn_00417c89(S3 *);
int fn_00417dc3(S3 *, S2 *, S1 *);
int fn_00418ca0(int);
int fn_00419ba9(S3 *);
int fn_0041a0be(S5 *, short);
S3 *fn_0041a58a(S2 *, int);
int fn_0044081d(void);
int fn_00473f7a(S2 *, int, int);
int __stdcall fn_00484a69(int, int);

int fn_0041a686(S2 *p1, int p2, int p3)
{
    unsigned short v0;
    unsigned short v1;
    unsigned short v2;
    unsigned short v3;
    S3 *v4;
    int v5;
    unsigned char v6;
    S3 *v7;
    unsigned short v8;
    int v9;
    S5 *v10;

L0041a686:
    v0 = (short)p2;
    if (v0 != 0xfd) {
        goto L0041a6a3;
    }
L0041a69c:
    g_004918bc = 1;
L0041a6a3:
    fn_0044081d();
    v1 = v0 - 1;
    if (!v1) {
        goto L0041a6be;
    }
L0041a6b1:
    v2 = v1 - 1;
    if (!v2) {
        goto L0041a6f3;
    }
L0041a6b6:
    if (!(v2 - 0x94)) {
        goto L0041a71c;
    }
L0041a6bc:
    goto L0041a730;
L0041a6be:
    fn_004154b4(g_004a2704);
    ((int (*)(S1 *, S2 *))p1->f4c->f0->f4c)(p1->f4c, p1);
    fn_00484a69(p1->f1c, 1);
    goto L0041a8fd;
L0041a6f3:
    ((int (*)(S1 *, S2 *))p1->f4c->f0->f50)(p1->f4c, p1);
    fn_00484a69(p1->f1c, 2);
    goto L0041a8fd;
L0041a71c:
    fn_00418ca0(p1->f98);
    goto L0041a8fd;
L0041a730:
    if ((unsigned short)v0 > 255) {
        goto L0041a8fd;
    }
L0041a73c:
    v3 = (short)((unsigned int)p2 >> 0x10) & -1;
    v4 = fn_0041a58a(p1, p2);
    if (!v4) {
        goto L0041a8fd;
    }
L0041a765:
    v5 = ((int (*)(S3 *))((S4 *)*(int *)v4)->fc)(v4);
    v6 = 1;
    if (!g_004918bc) {
        goto L0041a8fd;
    }
L0041a785:
    if (v3 != 0x300) {
        goto L0041a7b6;
    }
L0041a78d:
    if (v5 != 4) {
        goto L0041a7b6;
    }
L0041a793:
    if (g_004918c0 != 0) {
        goto L0041a7b6;
    }
L0041a79c:
    g_004918c0 = 1;
    fn_00419ba9(v4);
    g_004918c0 = 0;
L0041a7b6:
    if (v3 != 0) {
        goto L0041a7d5;
    }
L0041a7bd:
    if (v5 == 2) {
        goto L0041a7f8;
    }
L0041a7c3:
    if (v5 == 1) {
        goto L0041a7f8;
    }
L0041a7c9:
    if (v5 == 6) {
        goto L0041a7f8;
    }
L0041a7cf:
    if (v5 == 8) {
        goto L0041a7f8;
    }
L0041a7d5:
    if (v3 != 0x300) {
        goto L0041a7e3;
    }
L0041a7dd:
    if (v5 == 4) {
        goto L0041a7f8;
    }
L0041a7e3:
    if (v3 != 3) {
        goto L0041a8e2;
    }
L0041a7ee:
    if (v5 != 3) {
        goto L0041a8e2;
    }
L0041a7f8:
    v7 = v4;
    if (!v7) {
        goto L0041a8e2;
    }
L0041a808:
    v8 = (short)fn_00417c64(v7);
    switch (v7->vf3(v7)) {
    default:
        goto L0041a82c;
    case 2:
        goto L0041a831;
    case 4:
        goto L0041a847;
    case 1:
        goto L0041a852;
    }
L0041a82c:
    goto L0041a8c5;
L0041a831:
    fn_00417dc3(v7, p1, p1->f4c);
    goto L0041a8c5;
L0041a847:
    fn_00417c89(v7);
    goto L0041a8c5;
L0041a852:
    if (v6 != 0) {
        goto L0041a868;
    }
L0041a858:
    ((int (*)(S3 *, int))((S4 *)*(int *)v7)->f20)(v7, 1);
L0041a868:
    v9 = fn_004117ce((int)p1 + 0x64);
    if (!v9) {
        goto L0041a8c5;
    }
L0041a87e:
    v10 = fn_004118e5(v9);
    if (!((char (*)(S5 *, short))v10->f0->f18)(v10, v8)) {
        goto L0041a8b3;
    }
L0041a8a1:
    fn_0041a0be(v10, v8);
    goto L0041a8c5;
L0041a8b3:
    v9 = fn_004118d0(v9);
    if (v9 != 0) {
        goto L0041a87e;
    }
L0041a8c5:
    v6 = 0;
    v7 = ((S3 * (*)(S3 *))((S4 *)*(int *)v7)->f8)(v7);
    if (v7 != 0) {
        goto L0041a808;
    }
L0041a8e2:
    if (!p1->f48) {
        goto L0041a8fd;
    }
L0041a8eb:
    ((int (*)(S2 *, S1 *))p1->f48)(p1, p1->f4c);
L0041a8fd:
    return fn_00473f7a(p1, p2, p3);
}

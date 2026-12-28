// OPEN: not yet the target's code. DISTANCE order=73 size=75 slots=72 regs_local=0 regs_eval=5 bytes=599
// 0x0042e880 OPEN flags=-3 -r- -O1 -Ov size=837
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
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
struct S1 { unsigned short f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; unsigned short f10; };
struct S3 { int unk0; int unk4; int unk8; int unkc; unsigned short f10; };
struct S4 { int unk0; int unk4; int unk8; int unkc; unsigned short f10; };
struct S5 { int f0; int f4; int unk8; int unkc; S11 *f10; int unk14; S12 *f18; };
struct S6 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; S13 *f2c; };
struct S7 { int f0; };
struct S8 { S7 *f0; int unk4; int unk8; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[439]; int f6fc; int unk700[786]; int f1348; };
struct S10 { int f0; };
struct S11 { int unk0; int f4; };
struct S12 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S13 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S5 *f18; };
extern int g_00493e58;
extern int g_0049e3b4;
extern int g_004a2668;
extern int g_004a2704;
extern int g_004a2848;
extern S9 *g_004a2944;
extern S10 *g_004a4330;
char fn_004109d4(void);
int fn_00410b5b(int, int);
int fn_004154b4(int);
int fn_004234b8(int, int);
int fn_004253c8(int);
int fn_004325e0(int, int);
int fn_0043469e(S9 *, S7 *);
int fn_00439237(S7 *, S9 *, int, int, int);
int fn_004695bc(S7 *);
int fn_0047c89c(int, S8 *, int, int, int, int, int, int);
int fn_0047dacc(void);
S7 *fn_004828e0(int);
int __stdcall fn_00484b11(int, int);
int __stdcall fn_00484bd7(int, int, int);
int __stdcall fn_00484c2b(int, S5 *, int);
int __stdcall fn_00484cd9(int, int);
int __stdcall fn_00484cfd(int);
void fn_00469887(void);

int fn_0042e880(S6 *p1, int p2, int p3)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    S5 *v24;
    unsigned short v25;
    S7 *v26;
    S8 *v27;
    S7 *v28;
    S7 *v29;
    S8 loc12;

L0042e880:
    fn_0047dacc();
    v0 = p1->f2c->f18->f0;
    v1 = p1->f2c->f18->f4;
    v2 = v0;
    v3 = v1;
    v4 = p2;
    v5 = p3;
    v6 = v4;
    v7 = v5;
    v8 = v7 - v3;
    v9 = v6 - v2;
    v10 = v9;
    v11 = v8;
    v12 = v10;
    v13 = v11;
    v14 = 0;
    goto L0042eba6;
L0042e902:
    v16 = v12;
    v17 = v13;
    v18 = v14;
    if (!fn_00484bd7(((int *)p1->f1c)[v18], v16, v17)) {
        goto L0042eba3;
    }
L0042e933:
    v19 = v14;
    v20 = ((S1 *)(v19 + v19 + p1->f8))->f0;
    if (!g_004a2944) {
        goto L0042eb98;
    }
L0042e957:
    fn_004325e0((int)g_004a2944 + 0x6e0, 0);
    fn_00484cfd(g_004a2944->f6fc);
    fn_004253c8(g_004a2848);
    fn_004234b8(g_004a2848, 1);
    fn_00484cd9(p1->f2c->f18->f18->f1c, (int)&p2);
    fn_00484b11(g_004a2944->f1c, (int)&p2);
    v21 = v14;
    if (!((S2 *)((int *)p1->f1c)[v21])->f10) {
        goto L0042eb98;
    }
L0042e9de:
    if (!fn_004109d4()) {
        goto L0042e9fc;
    }
L0042e9e7:
    fn_00410b5b(g_004a2668, 9);
    goto L0042eb98;
L0042e9fc:
    fn_004154b4(g_004a2704);
    v22 = v14;
    if (((S3 *)((int *)p1->f1c)[v22])->f10 == 0xffff) {
        goto L0042ea99;
    }
L0042ea27:
    v23 = v14;
    ((S4 *)((int *)p1->f1c)[v23])->f10 -= 1;
    ((int (*)(S5 *, int))p1->f2c->f18->f10->f4)(p1->f2c->f18, (int)p1->f2c->f18->f18 + 0x30);
    v24 = p1->f2c->f18;
    fn_00484c2b(p1->f2c->f18->f18->f1c, v24, 0);
L0042ea99:
    v25 = 8;
    if (fn_004109d4() != 0) {
        goto L0042eab6;
    }
L0042eaa8:
    if (g_004a2944->f1348 != 0) {
        goto L0042eb14;
    }
L0042eab6:
    v26 = fn_004828e0(8);
    loc12.f0 = v26;
    if (!v26) {
        goto L0042eb03;
    }
L0042ead1:
    v25 = 0x20;
    fn_004695bc(loc12.f0);
    loc12.f0->f0 = (int)&g_0049e3b4;
    g_004a4330->f0 += 1;
    g_004a4330->f0 -= 3;
    v25 = 0x14;
    v27 = &loc12;
    goto L0042eb06;
L0042eb03:
    v27 = &loc12;
L0042eb06:
    fn_0047c89c((int)fn_00469887, v27, 0, 0, 0, 0, 0, 0);
L0042eb14:
    v28 = fn_004828e0(0x14);
    v29 = v28;
    if (!v28) {
        goto L0042eb60;
    }
L0042eb23:
    v25 = 0x38;
    fn_00439237(v29, g_004a2944, v20, p2, p3);
    g_004a4330->f0 -= 3;
    v25 = 0x2c;
    goto L0042eb63;
L0042eb60:
L0042eb63:
    fn_0043469e(g_004a2944, v29);
    v25 = 0;
L0042eb98:
    goto L0042ebbe;
L0042eba3:
    v14 += 1;
L0042eba6:
    if (v14 < p1->f20) {
        goto L0042e902;
    }
L0042ebb5:
L0042ebbe:
    return v15;
}

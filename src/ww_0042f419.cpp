// OPEN: not yet the target's code. DISTANCE order=8 size=49 slots=69 regs_local=0 regs_eval=0 bytes=279
// 0x0042f419 OPEN flags=-3 -r- -O1 -Ov size=377
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; int f4; int f8; int fc; S6 *f10; int unk14; S7 *f18; int unk1c; int unk20; int f24; int unk28; int unk2c; int unk30; int f34; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; };
struct S3 { int f0; int unk4[12]; int f34; int f38; int f3c; int unk40; };
struct S4 { int unk0; int f4; int unk8; int unkc; int unk10; int f14; };
struct S5 { int f0; };
struct S6 { int unk0; int f4; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00493f40;
extern int g_004945ac;
extern S5 *g_004a4330;
int fn_0042e001(S3 *, int);
int fn_0042e046(S3 *, int);
int fn_0042f592(S1 *, int, S3 *, S3 *);
int fn_0047dacc(void);
int __stdcall fn_00484c2b(int, S1 *, int);

int fn_0042f419(S1 *p1, int p2)
{
    int v0;
    S2 *v1;
    int v2;
    S3 *v3;
    int v4;
    S4 *v5;
    int v6;
    S3 *v7;
    unsigned short v8;
    int v9;
    int v10;
    int v11;
    int v12;
    S1 *v13;
    int v14;
    S3 loc68;

L0042f419:
    fn_0047dacc();
    v0 = p1->f34;
    v1 = (S2 *)((int *)p1->f24)[v0];
    v2 = v1->f14;
    v3 = (S3 *)((int *)v1->f4)[v2];
    v4 = p2;
    v5 = (S4 *)((int *)p1->f24)[v4];
    v5->f14 = 0;
    v6 = v5->f14;
    v7 = (S3 *)((int *)v5->f4)[v6];
    v8 = 8;
    v9 = p1->fc - p1->f4;
    v10 = p1->f8 - p1->f0;
    v11 = v10;
    v12 = v9;
    fn_0042e001(&loc68, 0);
    loc68.f0 = (int)&g_004945ac;
    loc68.f34 = v11;
    loc68.f38 = v12;
    loc68.f3c = 0x808080;
    g_004a4330->f0 += 1;
    fn_0042f592(p1, 1, v3, &loc68);
    fn_0042f592(p1, 0, &loc68, v7);
    p1->f34 = p2;
    ((int (*)(S1 *, int))p1->f10->f4)(p1, (int)p1->f18 + 0x30);
    v13 = p1;
    fn_00484c2b(p1->f18->f1c, v13, 0);
    g_004a4330->f0 -= 1;
    fn_0042e046(&loc68, 0);
    return v14;
}

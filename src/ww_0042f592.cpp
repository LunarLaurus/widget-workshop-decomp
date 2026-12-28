// OPEN: not yet the target's code. DISTANCE order=76 size=338 slots=200 regs_local=0 regs_eval=8 bytes=725
// 0x0042f592 OPEN flags=-3 -r- -O1 -Ov size=1185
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
struct S1 { S8 *f0; };
struct S2 { S9 *f0; };
struct S3 { S10 *f0; int f4; };
struct S4 { int f0; int f4; int f8; int fc; int unk10; int unk14; S11 *f18; };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int unk1c; int unk20; int unk24; unsigned short f28; short unk2a; int unk2c; int unk30; int unk34; };
struct S7 { int f0; int unk4[275]; };
struct S8 { int f0; };
struct S9 { int f0; };
struct S10 { int unk0[15]; int f3c; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00493f70;
extern int g_004a2d4e;
int fn_00436dd4(S7 *, int, int);
int fn_00436fd5(S7 *, int);
int fn_0043718f(S7 *, int, int, int, int, int, int, int);
int fn_004402cc(int, int);
int fn_0044081d(void);
S3 *__stdcall fn_004783ee(int);
int fn_0047dacc(void);
int fn_0048499d(void);
int __stdcall fn_00484b77(int, int);
int __stdcall fn_00484ccd(int);
int __stdcall fn_00484edd(int, int, int);
int __stdcall fn_00484f25(int);

int fn_0042f592(S4 *p1, int p2, S1 *p3, S2 *p4)
{
    S3 *v0;
    int v1;
    S4 *v2;
    int v3;
    int v4;
    S4 *v5;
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
    S3 *v23;
    int v24;
    S5 loc2268;
    S6 loc2260;
    S7 loc2204;
    S7 loc1104;

L0042f592:
    fn_0047dacc();
    fn_004402cc(0x95, 0);
    loc2260.f28 = 8;
    loc2260.f14 = p1->fc - p1->f4;
    loc2260.f10 = p1->f8 - p1->f0;
    fn_00436dd4(&loc1104, loc2260.f10, loc2260.f14);
    loc2260.fc = p1->fc - p1->f4;
    loc2260.f8 = p1->f8 - p1->f0;
    fn_00436dd4(&loc2204, loc2260.f8, loc2260.fc);
    loc2260.f0 = 0;
    loc2260.f4 = 0;
    ((int (*)(S1 *, int, int, int))p3->f0->f0)(p3, (int)&loc1104, loc2260.f0, loc2260.f4);
    loc2268.f0 = 0;
    loc2268.f4 = 0;
    ((int (*)(S2 *, int, int, int))p4->f0->f0)(p4, (int)&loc2204, loc2268.f0, loc2268.f4);
    v0 = fn_004783ee(fn_00484ccd(p1->f18->f1c));
    ((int (*)(S3 *, int))v0->f0->f3c)(v0, 1);
    v1 = fn_00484edd(v0->f4, g_004a2d4e, 0);
    fn_00484f25(v0->f4);
    v2 = p1;
    v3 = v2->f0;
    v4 = v2->f4;
    v5 = p1;
    v6 = v5->f0;
    v7 = v5->f4;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = p1->fc - p1->f4;
    v13 = p1->f8 - p1->f0;
    v14 = v13;
    v15 = v12;
    v16 = p1->fc - p1->f4;
    v17 = p1->f8 - p1->f0;
    v18 = v17;
    v19 = v16;
    v20 = fn_0048499d();
    v21 = v20;
    v22 = 0;
    goto L0042f9b0;
L0042f7ff:
    v24 = fn_0048499d();
    fn_0044081d();
    if (v24 == v21) {
        goto L0042f9b0;
    }
L0042f821:
    v21 = v24;
    v22 = (unsigned int)((v24 - v20) * (p1->fc - p1->f4)) / 0xb4;
    if ((p1->fc - p1->f4) > v22) {
        goto L0042f87c;
    }
L0042f86a:
    v22 = p1->fc - p1->f4;
L0042f87c:
    v15 = p1->fc - p1->f4 - v22;
    v19 = v22;
    if (!p2) {
        goto L0042f8d2;
    }
L0042f8a6:
    v9 = v22;
    v7 = p1->fc - p1->f4 + p1->f4 - v22;
    goto L0042f8fc;
L0042f8d2:
    v4 = p1->f4 + v22;
    v11 = p1->fc - p1->f4 - v22;
L0042f8fc:
    fn_0043718f(&loc1104, v0->f4, v3, v4, v8, v9, v14, v15);
    fn_0043718f(&loc2204, v0->f4, v6, v7, v10, v11, v18, v19);
L0042f9b0:
    if ((p1->fc - p1->f4) > v22) {
        goto L0042f7ff;
    }
L0042f9c8:
    fn_00484edd(v0->f4, v1, 0);
    v23 = v0;
    fn_00484b77(p1->f18->f1c, v23->f4);
    fn_00436fd5(&loc2204, 2);
    fn_00436fd5(&loc1104, 2);
    return loc2260.f18;
}

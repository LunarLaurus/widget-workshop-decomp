// OPEN: not yet the target's code. DISTANCE order=41 size=30 slots=60 regs_local=0 regs_eval=4 bytes=215
// 0x00428b26 OPEN flags=-3 -r- -O1 -Ov size=369
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S5 *f0; };
struct S2 { int unk0; int unk4; int unk8; S1 *fc; };
struct S3 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; S3 *f8; S4 *fc; };
struct S4 { unsigned short f0; unsigned short f2; };
struct S5 { int unk0; int unk4; int unk8; int fc; };
extern int g_004a2944;
int fn_0041195a(S3 *, short, short, short, short);
int fn_00411a0f(S3 *, S3 *);
S3 *fn_0041e4bd(S1 *);
S4 *fn_0041e846(S1 *);
int fn_004379bc(int, int, int, int, int, int, int, int, int);

int fn_00428b26(S2 *p1)
{
    unsigned short v0;
    unsigned short v1;
    short v2;
    short v3;
    int v4;
    int v5;
    int v6;
    int v7;
    unsigned short v8;
    unsigned short v9;
    short v10;
    short v11;
    int v12;
    int v13;
    S3 loc28;
    S3 loc12;

L00428b26:
    loc28.fc = fn_0041e846(p1->fc);
    loc28.f8 = fn_0041e4bd(p1->fc);
    fn_00411a0f(&loc28, loc28.f8);
    fn_0041195a(&loc28, loc28.f2 + loc28.fc->f2, loc28.f0 + loc28.fc->f0, loc28.f6 + loc28.fc->f2, loc28.f4 + loc28.fc->f0);
    fn_00411a0f(&loc12, &loc28);
    fn_0041195a(&loc12, loc12.f2 - 1, loc12.f0 - 1, loc12.f6 + 1, loc12.f4 + 1);
    v0 = loc12.f4 - loc12.f0;
    v1 = loc12.f6 - loc12.f2;
    v2 = v1;
    v3 = v0;
    v4 = v3;
    v5 = v2;
    v6 = v5;
    v7 = v4;
    v8 = loc12.f0;
    v9 = loc12.f2;
    v10 = v9;
    v11 = v8;
    v12 = v11;
    v13 = v10;
    fn_004379bc(g_004a2944 + 0x135c, (int)p1 + 0x10, 0, 0, v13, v12, v6, v7, 0);
    return ((int (*)(S1 *))p1->fc->f0->fc)(p1->fc);
}

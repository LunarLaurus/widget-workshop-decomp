// OPEN: not yet the target's code. DISTANCE order=41 size=30 slots=68 regs_local=0 regs_eval=4 bytes=198
// 0x0042854b OPEN flags=-3 -r- -O1 -Ov size=323
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int fc; };
struct S2 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; S3 *f8; };
struct S3 { unsigned short f0; unsigned short f2; };
extern int g_004a2944;
int fn_0041195a(S2 *, short, short, short, short);
int fn_00411a0f(S2 *, S2 *);
int fn_004379bc(int, int, int, int, int, int, int, int, int);
S3 *fn_0043cef1(int);
int fn_0043cef9(S2 *);
int fn_0043cf14(int);

int fn_0042854b(S1 *p1)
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
    S2 loc32;
    S2 loc24;
    S2 loc12;

L0042854b:
    loc24.f8 = fn_0043cef1(p1->fc);
    fn_0043cef9(&loc24);
    fn_00411a0f(&loc32, &loc24);
    fn_0041195a(&loc32, loc32.f2 + loc24.f8->f2, loc32.f0 + loc24.f8->f0, loc32.f6 + loc24.f8->f2, loc32.f4 + loc24.f8->f0);
    fn_00411a0f(&loc12, &loc32);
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
    return fn_0043cf14(p1->fc);
}

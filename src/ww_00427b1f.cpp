// OPEN: not yet the target's code. DISTANCE order=18 size=0 slots=36 regs_local=0 regs_eval=4 bytes=59
// 0x00427b1f OPEN flags=-3 -r- -O1 -Ov size=201
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; int f8; int fc; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { short f0; short f2; short f4; short f6; S3 *f8; S4 *fc; int unk10; };
struct S4 { unsigned short f0; unsigned short f2; };
int fn_0041195a(S3 *, short, short, short, short);
int fn_00411a0f(S3 *, S3 *);
S3 *fn_0041e4bd(int);
S4 *fn_0041e846(int);

S1 *fn_00427b1f(S1 *p1, S2 *p2)
{
    S3 loc20;
    S1 *v0;
    int v2;
    int v3;
    int v4;
    S3 loc28;
    int v1;

L00427b1f:
    loc20.fc = fn_0041e846(p2->f14);
    loc20.f8 = fn_0041e4bd(p2->f14);
    fn_00411a0f(&loc20, loc20.f8);
    fn_0041195a(&loc20, loc20.f2 + loc20.fc->f2, loc20.f0 + loc20.fc->f0, loc20.f6 + loc20.fc->f2, loc20.f4 + loc20.fc->f0);
    fn_00411a0f(&loc28, &loc20);
    v0 = p1;
    v1 = loc28.f4;
    v2 = loc28.f6;
    v3 = loc28.f0;
    v4 = loc28.f2;
    v0->f0 = v4;
    v0->f4 = v3;
    v0->f8 = v2;
    v0->fc = v1;
    return p1;
}

// OPEN: not yet the target's code. DISTANCE order=2 size=0 slots=24 regs_local=0 regs_eval=0 bytes=19
// 0x004372d8 OPEN flags=-3 -r- -O1 -Ov size=150
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; };
struct S2 { S5 *f0; };
struct S3 { int f0; };
struct S4 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; int unk8; };
struct S5 { int f0; };
int fn_0041195a(S4 *, int, int, int, int);
int fn_00411a0f(int, S4 *);

int fn_004372d8(int p1, S2 *p2)
{
    unsigned short v6;
    S3 *v4;
    int v5;
    unsigned short v3;
    int v1;
    int v0;
    unsigned short v2;
    S1 loc20;
    S4 loc12;

    fn_0041195a(&loc12, 0, 0, 0, 0);
    ((int (*)(S1 *, S2 *))p2->f0->f0)(&loc20, p2);
    v0 = loc20.f0;
    v1 = loc20.f4;
    v2 = (short)v0;
    v3 = (short)v1;
    v4 = (S3 *)((int)p2 + 4);
    v5 = v4->f0;
    loc12.f2 = v6;
    loc12.f0 = (short)v5;
    loc12.f6 = loc12.f2 + v2;
    loc12.f4 = loc12.f0 + v3;
    fn_00411a0f(p1, &loc12);
    return p1;
}

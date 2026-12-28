// OPEN: not yet the target's code. DISTANCE order=4 size=9 slots=3 regs_local=0 regs_eval=0 bytes=100
// 0x0043ce2c OPEN flags=-3 -r- -O1 -Ov size=130
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned short f0; unsigned short f2; };
struct S2 { unsigned short f0; unsigned short f2; };
struct S3 { int f0; };

int fn_0043ce2c(S1 *p1, S2 *p2, S3 *p3)
{
    short v0;
    short v1;
    S1 *v2;
    S2 *v3;
    unsigned short v4;
    unsigned short v5;
    unsigned short v6;
    unsigned short v7;

L0043ce2c:
    v0 = 0;
    v1 = 0;
    v2 = p1;
    v3 = p2;
    v4 = v3->f0 - v2->f0;
    v5 = v3->f2 - v2->f2;
    v6 = v5;
    v7 = v4;
    v1 = v7;
    p3->f0 = v0 * v0 + v1 * v1;
    return ((unsigned int)p3->f0 <= 36) & 1;
}

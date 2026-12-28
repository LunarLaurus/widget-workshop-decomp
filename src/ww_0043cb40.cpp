// 0x0043cb40 MATCH flags=-3 -r- -O1 -Ov size=66
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned short f0; unsigned short f2; int f4; unsigned char f8; };
struct S2 { int f0; };
struct S3 { int f0; };
extern S3 *g_004a4330;

S1 *fn_0043cb40(S1 *p1, S2 *p2, int p3)
{
    S2 *v0;

L0043cb40:
    p1->f2 = 0;
    p1->f0 = 0;
    v0 = p2;
    *(int *)p1 = v0->f0;
    p1->f4 = p3;
    p1->f8 = 1;
    g_004a4330->f0 += 1;
    return p1;
}

// OPEN: not yet the target's code. DISTANCE order=23 size=13 slots=8 regs_local=0 regs_eval=4 bytes=131
// 0x0043720c OPEN flags=-3 -r- -O1 -Ov size=204
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; };
struct S2 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; };
struct S3 { int f0; };
extern int g_004962d4;
extern int g_00496324;
extern int g_0049634c;
extern int g_00496420;
extern S3 *g_004a4330;
int fn_00436cc6(S1 *, int, int);
int fn_0047839c(int);

S1 *fn_0043720c(S1 *p1, S2 *p2)
{
    unsigned short v0;
    unsigned short v1;
    unsigned short v2;
    unsigned short v3;
    int v4;
    int v5;

L0043720c:
    p1->f0 = (int)&g_00496420;
    g_004a4330->f0 += 1;
    p1->f0 = (int)&g_00496324;
    g_004a4330->f0 += 1;
    p1->f0 = (int)&g_0049634c;
    g_004a4330->f0 += 1;
    p1->f0 = (int)&g_004962d4;
    v0 = p2->f0;
    v1 = p2->f2;
    v2 = v1;
    v3 = v0;
    p1->f4 = v3;
    fn_0047839c((int)p1 + 0x438);
    v4 = (short)(p2->f4 - p2->f0);
    v5 = (short)(p2->f6 - p2->f2);
    fn_00436cc6(p1, v5, v4);
    g_004a4330->f0 += 1;
    return p1;
}

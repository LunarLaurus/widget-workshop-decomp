// OPEN: not yet the target's code. DISTANCE order=9 size=1 slots=1 regs_local=0 regs_eval=6 bytes=69
// 0x004230e4 OPEN flags=-3 -r- -O1 -Ov size=86
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int f8; int fc; };
struct S2 { int f0; int f4; };
struct S3 { int f0; };
extern int g_00492fc4;
extern S3 *g_004a4330;
int fn_0041195a(int, int, int, int, int);

S1 *fn_004230e4(S1 *p1, S2 *p2)
{
    S2 *v0;

L004230e4:
    p1->f0 = (int)&g_00492fc4;
    fn_0041195a((int)p1 + 8, 0, 0, 0, 0);
    v0 = p2;
    p1->f8 = v0->f0;
    p1->fc = v0->f4;
    p1->f4 = 0;
    g_004a4330->f0 += 1;
    return p1;
}

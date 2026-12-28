// OPEN: not yet the target's code. DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=1 bytes=40
// 0x004231bf OPEN flags=-3 -r- -O1 -Ov size=55
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; };
struct S2 { int f0; };
extern int g_00492fc4;
extern S2 *g_004a4330;
int fn_0041195a(int, int, int, int, int);

S1 *fn_004231bf(S1 *p1)
{
    p1->f0 = (int)&g_00492fc4;
    fn_0041195a((int)p1 + 8, 0, 0, 0, 0);
    p1->f4 = 0;
    g_004a4330->f0 += 1;
    return p1;
}

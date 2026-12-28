// OPEN: not yet the target's code. DISTANCE order=67 size=171 slots=10 regs_local=0 regs_eval=0 bytes=26
// 0x004113f0 OPEN flags=-3 -r- -O1 -Ov size=47
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[64]; unsigned char f100; unsigned char f101; unsigned char f102; };
struct S2 { int f0; };
extern int g_00490dbc;
extern S2 *g_004a4330;
int fn_0041141f(S1 *, int);

S1 *fn_004113f0(S1 *p1)
{
    p1->f102 = 0;
    p1->f101 = 0;
    p1->f100 = 0;
    fn_0041141f(p1, (int)&g_00490dbc);
    fn_0041141f((S1 *)((int)p1 + 0x107), (int)&g_00490dbc);
    g_004a4330->f0 += 1;
    return p1;
}

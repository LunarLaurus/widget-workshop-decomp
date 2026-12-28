// OPEN: not yet the target's code. DISTANCE order=13 size=13 slots=2 regs_local=0 regs_eval=3 bytes=57
// 0x00435796 OPEN flags=-3 -r- -O1 -Ov size=111
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[47]; int fc0; int fc4; int fc8; };
struct S2 { int f0; };
extern int g_00495480;
extern int g_004a08c8;
extern int g_004a08e8;
extern S2 *g_004a4330;
int fn_004757d2(S1 *);

S1 *fn_00435796(S1 *p1)
{
    fn_004757d2(p1);
    p1->f0 = (int)&g_00495480;
    p1->fc4 = (int)&g_004a08c8;
    g_004a4330->f0 += 1;
    p1->fc4 = (int)&g_004a08e8;
    p1->fc8 = 0;
    g_004a4330->f0 += 1;
    p1->fc0 = 0;
    g_004a4330->f0 += 1;
    return p1;
}

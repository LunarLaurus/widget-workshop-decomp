// OPEN: not yet the target's code. DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=1 bytes=14
// 0x00432d65 OPEN flags=-3 -r- -O1 -Ov size=34
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S2 { int f0; };
extern int g_004950e4;
extern S2 *g_004a4330;
int fn_0042db7c(S1 *);

S1 *fn_00432d65(S1 *p1)
{
    fn_0042db7c(p1);
    p1->f10 = (int)&g_004950e4;
    g_004a4330->f0 += 1;
    return p1;
}

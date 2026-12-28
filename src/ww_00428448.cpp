// OPEN: not yet the target's code. DISTANCE order=2 size=9 slots=1 regs_local=0 regs_eval=0 bytes=18
// 0x00428448 OPEN flags=-3 -r- -O1 -Ov size=65
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; };
extern int g_004934ec;
extern S2 *g_004a4330;
int fn_004361a2(S1 *);
int fn_00482850(S1 *);

void fn_00428448(S1 *p1, char p2)
{
    if (!p1) {
        return;
    }
    g_004a4330->f0--;
    g_004a4330->f0--;
    g_004a4330->f0--;
    fn_004361a2(p1);
    if (1 & p2) {
        fn_00482850(p1);
    }
}

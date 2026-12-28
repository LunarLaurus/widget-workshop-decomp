// OPEN: not yet the target's code. DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=1 bytes=24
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
    if (p1) {
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        p1->f0 = (int)&g_004934ec;
        fn_004361a2(p1);
        if (!(p2 & 1)) {
            goto L00428487;
        }
        fn_00482850(p1);
    }
L00428487:
    ;
}

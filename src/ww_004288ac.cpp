// OPEN: not yet the target's code. DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=1 bytes=62
// 0x004288ac OPEN flags=-3 -r- -O1 -Ov size=109
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int fc; unsigned short f10; S1 *f12; };
struct S2 { int f0; };
extern int g_00493520;
extern S2 *g_004a4330;
int fn_0043aa5f(int, short);
int fn_0043b780(int);
int fn_00482850(S1 *);

void fn_004288ac(S1 *p1, char p2)
{
    g_004a4330->f0 -= 1;
    if (p1) {
        p1->f0 = (int)&g_00493520;
        fn_0043aa5f(p1->fc, p1->f10);
        fn_0043b780(p1->fc);
        fn_00482850(p1->f12);
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        if (!(p2 & 1)) {
            goto L00428917;
        }
        fn_00482850(p1);
    }
L00428917:
    ;
}

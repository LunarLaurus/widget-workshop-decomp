// OPEN: not yet the target's code. DISTANCE order=6 size=2 slots=0 regs_local=0 regs_eval=2 bytes=42
// 0x0043a3d2 OPEN flags=-3 -r- -O1 -Ov size=82
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; };
extern int g_004965ec;
extern int g_004a0808;
extern S2 *g_004a4330;
int fn_00479be9(S1 *);
int fn_00482850(S1 *);

void fn_0043a3d2(S1 *p1, char p2)
{
    S1 *v0;

L0043a3d2:
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L0043a421;
    }
L0043a3e3:
    p1->f0 = (int)&g_004965ec;
    g_004a4330->f0 -= 1;
    p1->f0 = (int)&g_004a0808;
    fn_00479be9(p1);
    g_004a4330->f0 -= 1;
    if (!(p2 & 1)) {
        goto L0043a421;
    }
L0043a412:
    v0 = p1;
    fn_00482850(v0);
L0043a421:
    return;
}

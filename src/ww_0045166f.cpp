// OPEN: not yet the target's code. DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=1 bytes=33
// 0x0045166f OPEN flags=-3 -r- -O1 -Ov size=80
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; };
extern int g_004a0808;
extern S2 *g_004a4330;
int fn_00479be9(S1 *);
int fn_00482850(S1 *);

void fn_0045166f(S1 *p1, char p2)
{
    S1 *v0;

L0045166f:
    if (!p1) {
        goto L004516bc;
    }
L00451679:
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    p1->f0 = (int)&g_004a0808;
    fn_00479be9(p1);
    g_004a4330->f0 -= 1;
    if (!(p2 & 1)) {
        goto L004516bc;
    }
L004516ad:
    v0 = p1;
    fn_00482850(v0);
L004516bc:
    return;
}

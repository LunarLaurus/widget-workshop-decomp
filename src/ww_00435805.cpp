// OPEN: not yet the target's code. DISTANCE order=6 size=2 slots=0 regs_local=0 regs_eval=2 bytes=59
// 0x00435805 OPEN flags=-3 -r- -O1 -Ov size=105
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[48]; int fc4; };
struct S2 { int f0; };
extern int g_00495480;
extern int g_004a08e8;
extern S2 *g_004a4330;
int fn_00475905(S1 *, int);
int fn_0047b5ae(int);
int fn_00482850(S1 *);

void fn_00435805(S1 *p1, char p2)
{
    S1 *v0;

L00435805:
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L0043586b;
    }
L00435816:
    p1->f0 = (int)&g_00495480;
    g_004a4330->f0 -= 1;
    p1->fc4 = (int)&g_004a08e8;
    fn_0047b5ae((int)p1 + 0xc4);
    g_004a4330->f0 -= 1;
    fn_00475905(p1, 0);
    if (!(p2 & 1)) {
        goto L0043586b;
    }
L0043585c:
    v0 = p1;
    fn_00482850(v0);
L0043586b:
    return;
}

// OPEN: not yet the target's code. DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=1 bytes=32
// 0x0042e046 OPEN flags=-3 -r- -O1 -Ov size=127
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; };
struct S2 { int f0; };
extern int g_004945bc;
extern S2 *g_004a4330;
int fn_00461630(int, int);
int fn_00461b14(int, int);
int fn_00482850(S1 *);

void fn_0042e046(S1 *p1, char p2)
{
    int v0;
    int v1;

L0042e046:
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L0042e0c1;
    }
L0042e059:
    p1->f0 = (int)&g_004945bc;
    v0 = 0;
    goto L0042e085;
L0042e069:
    v1 = v0;
    fn_00482850((S1 *)((int *)p1->f1c)[v1]);
    v0 += 1;
L0042e085:
    if (v0 < p1->f20) {
        goto L0042e069;
    }
L0042e090:
    fn_00461630((int)p1 + 0x18, 2);
    fn_00461b14((int)p1 + 4, 2);
    if (!(p2 & 1)) {
        goto L0042e0c1;
    }
L0042e0b8:
    fn_00482850(p1);
L0042e0c1:
    return;
}

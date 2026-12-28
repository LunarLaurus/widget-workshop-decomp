// OPEN: not yet the target's code. DISTANCE order=19 size=30 slots=23 regs_local=0 regs_eval=0 bytes=139
// 0x0042ecea OPEN flags=-3 -r- -O1 -Ov size=219
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; int f8; };
struct S2 { int f0; };
extern int g_00493efc;
extern int g_00493f10;
extern S2 *g_004a4330;
int fn_0042e001(int, S1 *);
int fn_0042e0ff(int, int);
int fn_004618b8(S1 *, int, int);
int fn_0047dacc(void);
int fn_004828e0(int);

int fn_0042ecea(S1 *p1, int p2)
{
    int v3;
    unsigned short v4;
    int v0;
    int v1;
    int v2;
    int v5;
    int v6;
    int v7;

L0042ecea:
    fn_0047dacc();
    if (p2 != -2) {
        goto L0042ed18;
    }
L0042ed00:
    g_00493efc = 1;
    goto L0042edc1;
L0042ed18:
    if (g_00493efc != 0) {
        goto L0042ed47;
    }
L0042ed21:
    v1 = p1->f8 - 1;
    if (fn_0042e0ff(((int *)p1->f4)[v1], p2) != 0) {
        goto L0042edb1;
    }
L0042ed47:
    v2 = fn_004828e0(0x34);
    v3 = v2;
    if (!v2) {
        goto L0042ed7d;
    }
L0042ed56:
    v4 = 0x14;
    fn_0042e001(v3, p1);
    g_004a4330->f0 -= 5;
    v4 = 8;
    goto L0042ed80;
L0042ed7d:
L0042ed80:
    v5 = v3;
    v6 = v5;
    v7 = p1->f8;
    fn_004618b8(p1, v7, v6);
    fn_0042e0ff(v5, p2);
L0042edb1:
    g_00493efc = 0;
L0042edc1:
    return v0;
}

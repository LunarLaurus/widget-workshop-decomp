// OPEN: not yet the target's code. DISTANCE order=6 size=23 slots=12 regs_local=0 regs_eval=0 bytes=92
// 0x0042ec53 OPEN flags=-3 -r- -O1 -Ov size=151
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; int f8; };
struct S2 { int f0; };
extern int g_00493edc;
extern S2 *g_004a4330;
int fn_0042e046(int, int);
int fn_00461630(S1 *, int);
int fn_0047dacc(void);
int fn_00482850(S1 *);

int fn_0042ec53(S1 *p1, char p2)
{
    int v2;
    int v4;
    int v0;
    unsigned short v3;
    int v1;

L0042ec53:
    fn_0047dacc();
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L0042ecdd;
    }
L0042ec70:
    v0 = 0;
    goto L0042ecb6;
L0042ec77:
    v1 = v0;
    v2 = ((int *)p1->f4)[v1];
    if (!v2) {
        goto L0042ecb3;
    }
L0042ec92:
    g_004a4330->f0 += 5;
    v3 = 0x14;
    fn_0042e046(v2, 3);
    v3 = 8;
L0042ecb3:
    v0 += 1;
L0042ecb6:
    if (v0 < p1->f8) {
        goto L0042ec77;
    }
L0042ecc1:
    fn_00461630(p1, 2);
    if (!(p2 & 1)) {
        goto L0042ecdd;
    }
L0042ecd4:
    fn_00482850(p1);
L0042ecdd:
    return v4;
}

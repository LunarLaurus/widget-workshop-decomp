// OPEN: not yet the target's code. DISTANCE order=13 size=23 slots=15 regs_local=0 regs_eval=0 bytes=83
// 0x0042ebc5 OPEN flags=-3 -r- -O1 -Ov size=142
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; };
struct S2 { int f0; };
extern int g_00493eac;
extern S2 *g_004a4330;
int fn_0042e001(int, S1 *);
int fn_004615ec(S1 *);
int fn_004618b8(S1 *, int, int);
int fn_0047dacc(void);
int fn_004828e0(int);

S1 *fn_0042ebc5(S1 *p1)
{
    int v0;
    int v1;
    unsigned short v2;
    int v3;
    int v4;
    int v5;

L0042ebc5:
    fn_0047dacc();
    fn_004615ec(p1);
    p1->f14 = 0;
    v0 = fn_004828e0(0x34);
    v1 = v0;
    if (!v0) {
        goto L0042ec1c;
    }
L0042ebf5:
    v2 = 0x14;
    fn_0042e001(v1, p1);
    g_004a4330->f0 -= 5;
    v2 = 8;
    goto L0042ec1f;
L0042ec1c:
L0042ec1f:
    v3 = v1;
    v4 = p1->f8;
    fn_004618b8(p1, v4, v3);
    g_004a4330->f0 += 1;
    return p1;
}

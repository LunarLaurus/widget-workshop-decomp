// OPEN: not yet the target's code. DISTANCE order=9 size=22 slots=4 regs_local=0 regs_eval=1 bytes=115
// 0x004121b9 OPEN flags=-3 -r- -O1 -Ov size=188
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S1 *f4; S3 *f8; int unkc[90]; int f174; };
struct S2 { int f0; };
struct S3 { int unk0[17]; int f44; };
extern int g_004904d5;
extern int g_004934ec;
extern S2 *g_004a4330;
int fn_004361a2(int);
int fn_00469b21(int, int);
int fn_0047dacc(void);
int fn_00482850(S1 *);

int fn_004121b9(S1 *p1, char p2)
{
    S1 *v0;
    unsigned short v1;
    int v2;

    fn_0047dacc();
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L00412268;
    }
    v0 = p1->f4;
    if (!v0) {
        goto L00412259;
    }
    g_004a4330->f0 += 5;
    v1 = 0x14;
    g_004a4330->f0 -= 1;
    ((int (*)(int))v0->f8->f44)((int)v0 + 8);
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    v0->f174 = (int)&g_004934ec;
    fn_004361a2((int)v0 + 0x174);
    fn_00469b21((int)v0 + 8, 2);
    fn_00482850(v0);
    v1 = 8;
L00412259:
    if (!(p2 & 1)) {
        goto L00412268;
    }
    fn_00482850(p1);
L00412268:
    return v2;
}

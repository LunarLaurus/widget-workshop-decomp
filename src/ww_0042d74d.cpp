// OPEN: not yet the target's code. DISTANCE order=6 size=23 slots=4 regs_local=0 regs_eval=0 bytes=69
// 0x0042d74d OPEN flags=-3 -r- -O1 -Ov size=126
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { int f0; };
struct S3 { int f0; };
extern int g_00493d7c;
extern S1 *g_004a2858;
extern S2 *g_004a4330;
int fn_0047dacc(void);
int fn_0047dbc4(S1 *, int);
int fn_00482850(int);

int fn_0042d74d(int p1, char p2)
{
    S1 *v0;
    unsigned short v1;
    int v2;

    fn_0047dacc();
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L0042d7be;
    }
    v0 = g_004a2858;
    if (!v0) {
        goto L0042d7a8;
    }
    g_004a4330->f0 += fn_0047dbc4(v0, 0);
    v1 = 0x14;
    ((int (*)(S1 *, int))v0->f0->f0)(v0, 3);
    v1 = 8;
L0042d7a8:
    g_004a2858 = 0;
    if (!(p2 & 1)) {
        goto L0042d7be;
    }
    fn_00482850(p1);
L0042d7be:
    return v2;
}

// OPEN: not yet the target's code. DISTANCE order=6 size=23 slots=4 regs_local=0 regs_eval=0 bytes=53
// 0x0042d642 OPEN flags=-3 -r- size=105
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { int f0; };
struct S3 { int f0; };
extern int g_00493d4c;
extern S1 *g_004a2858;
extern S2 *g_004a4330;
int fn_0047dacc(void);
int fn_0047dbc4(S1 *, int);

int fn_0042d642(void)
{
    S1 *v0;
    unsigned short v1;
    int v2;

    fn_0047dacc();
    g_004a4330->f0 -= 1;
    v0 = g_004a2858;
    if (v0) {
        g_004a4330->f0 += fn_0047dbc4(v0, 0);
        v1 = 0x14;
        ((int (*)(S1 *, int))v0->f0->f0)(v0, 3);
        v1 = 8;
    }
    g_004a2858 = 0;
    return v2;
}

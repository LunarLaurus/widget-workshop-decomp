// OPEN: not yet the target's code. DISTANCE order=6 size=23 slots=4 regs_local=0 regs_eval=0 bytes=47
// 0x0043473a OPEN flags=-3 -r- -O1 -Ov size=90
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { int f0; };
struct S3 { int unk0[9]; int f24; };
extern int g_00495010;
extern S2 *g_004a4330;
int fn_0047dacc(void);
int fn_0047dbc4(S1 *, int);

int fn_0043473a(int p1, int p2, S1 *p3)
{
    S1 *v0;
    unsigned short v1;
    int v2;

L0043473a:
    fn_0047dacc();
    v0 = p3;
    if (!v0) {
        goto L00434787;
    }
L00434756:
    g_004a4330->f0 += fn_0047dbc4(v0, 0);
    v1 = 0x14;
    ((int (*)(S1 *, int))v0->f0->f24)(v0, 3);
    v1 = 8;
L00434787:
    return v2;
}

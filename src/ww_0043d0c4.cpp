// OPEN: not yet the target's code. DISTANCE order=22 size=31 slots=15 regs_local=0 regs_eval=5 bytes=124
// 0x0043d0c4 OPEN flags=-3 -r- -O1 -Ov size=190
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned short f0; int f2; int f6; short unka; short unkc; int fe; };
struct S2 { int f0; int f4; };
struct S3 { int f0; };
extern int g_004967a4;
extern S3 *g_004a4330;
int fn_0041195a(int, int, int, int, int);
int fn_00422940(int, int);
int fn_00436dd4(int, int, int);
int fn_0047dacc(void);
int fn_004828e0(int);

S1 *fn_0043d0c4(S1 *p1, S2 *p2)
{
    int v0;
    int v1;
    unsigned short v2;
    S2 *v3;
    int v4;

L0043d0c4:
    fn_0047dacc();
    fn_0041195a((int)p1 + 2, 0, 0, 0, 0);
    fn_00436dd4((int)p1 + 0x12, 1, 1);
    p1->f0 = 0;
    v0 = fn_004828e0(0x10);
    v1 = v0;
    if (!v0) {
        goto L0043d14b;
    }
L0043d123:
    v2 = 0x14;
    fn_00422940(v1, 0x2c0);
    g_004a4330->f0 -= 1;
    v2 = 8;
    goto L0043d14e;
L0043d14b:
L0043d14e:
    p1->fe = v1;
    v3 = p2;
    p1->f2 = v3->f0;
    p1->f6 = v3->f4;
    g_004a4330->f0 += 1;
    return p1;
}

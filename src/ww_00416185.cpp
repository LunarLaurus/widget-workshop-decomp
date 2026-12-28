// OPEN: not yet the target's code. DISTANCE order=33 size=89 slots=32 regs_local=0 regs_eval=1 bytes=103
// 0x00416185 OPEN flags=-3 -r- -O1 -Ov size=228
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; int unk4; int unk8; int unkc; int unk10; };
struct S2 { int f0; };
struct S3 { int unk0[11]; int f2c; };
extern int g_00490f16;
int fn_00469a08(S1 *);
int fn_00469b21(S1 *, int);
int fn_00469c56(S1 *, int, int, int);
int fn_00469dfa(S1 *, int, int);
int fn_00469f76(S1 *);
int fn_0047dacc(void);
int fn_004829b0(int);

int fn_00416185(int p1, int p2, S2 *p3)
{
    unsigned short v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S1 loc20;

L00416185:
    fn_0047dacc();
    v0 = 8;
    v0 = 0x14;
    fn_00469a08(&loc20);
    fn_00469c56(&loc20, p2, 0, 0);
    p3->f0 = fn_00469f76(&loc20);
    v1 = fn_004829b0(p3->f0);
    fn_00469dfa(&loc20, 0, 0);
    v2 = p3->f0;
    v3 = v1;
    ((int (*)(S1 *, int, int))loc20.f0->f2c)(&loc20, v3, v2);
    fn_00469b21(&loc20, 2);
L00416262:
    return v1;
}

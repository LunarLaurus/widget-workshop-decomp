// OPEN: not yet the target's code. DISTANCE order=16 size=26 slots=18 regs_local=0 regs_eval=0 bytes=100
// 0x004255ba OPEN flags=-3 -r- -O1 -Ov size=178
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[14]; short unk38; char unk3a; int f3b; };
struct S2 { int f0; };
extern int g_00493240;
extern int g_004a2704;
extern int g_004a270c;
extern S2 *g_004a4330;
int fn_004115a8(int, int);
int fn_00411888(int, int);
int fn_004154b4(int);
int fn_00416142(int);
int fn_0041f194(S1 *, int, int, int, int);
int fn_004253c8(S1 *);
int fn_0047dacc(void);
int fn_004828e0(int);

int fn_004255ba(S1 *p1, int p2, int p3)
{
    int v0;
    int v1;
    int v2;
    unsigned short v3;
    int v4;
    int v5;

L004255ba:
    fn_0047dacc();
    fn_004253c8(p1);
    fn_004154b4(g_004a2704);
    fn_00416142(g_004a270c);
    v0 = fn_0041f194(p1, p2, p3, 0, 0);
    v1 = fn_004828e0(0xc);
    v2 = v1;
    if (!v1) {
        goto L0042563e;
    }
L00425618:
    v3 = 0x14;
    fn_00411888(v2, v0);
    g_004a4330->f0 -= 1;
    v3 = 8;
    goto L00425641;
L0042563e:
L00425641:
    v4 = v2;
    fn_004115a8((int)p1 + 0x10, v4);
    p1->f3b = v0;
    return v5;
}

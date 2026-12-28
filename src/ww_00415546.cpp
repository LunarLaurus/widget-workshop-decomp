// OPEN: not yet the target's code. DISTANCE order=30 size=80 slots=32 regs_local=0 regs_eval=0 bytes=142
// 0x00415546 OPEN flags=-3 -r- -O1 -Ov size=295
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; int f4; };
extern int g_00490954;
extern int g_004a2848;
int fn_00415471(S1 *);
int fn_004154b4(S1 *);
int fn_004234b8(int, int);
int fn_00424b27(int);
int fn_0042503e(int, int, int, int);
int fn_0047bb70(int, int, int);
int fn_0047dacc(void);
int fn_00482850(int);
int fn_004829b0(int);

int fn_00415546(S1 *p1)
{
    int v0;
    int v1;
    int v2;
    unsigned short v3;
    int v4;
    int v5;

L00415546:
    fn_0047dacc();
    if (!p1->f4) {
        goto L00415641;
    }
L00415566:
    if (!p1->f0) {
        goto L00415641;
    }
L00415572:
    v0 = p1->f4;
    v1 = fn_004829b0(v0);
    v2 = p1->f4;
    fn_0047bb70(v1, p1->f0, v2);
    v3 = 8;
    fn_004154b4(p1);
    v3 = 0;
L004155eb:
    fn_00424b27(g_004a2848);
    if (fn_0042503e(g_004a2848, v1, v2, 1) != 0) {
        goto L00415630;
    }
L00415611:
    fn_00415471(p1);
    fn_0042503e(g_004a2848, v1, v2, 1);
L00415630:
    v4 = v1;
    fn_00482850(v4);
    goto L0041564d;
L00415641:
    fn_00424b27(g_004a2848);
L0041564d:
    fn_004234b8(g_004a2848, 0);
    return v5;
}

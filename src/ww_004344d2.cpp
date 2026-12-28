// OPEN: not yet the target's code. DISTANCE order=17 size=33 slots=9 regs_local=0 regs_eval=0 bytes=36
// 0x004344d2 OPEN flags=-3 -r- -O1 -Ov size=95
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int f4; };
extern S1 *g_004a2848;
int fn_004725c3(int);

int fn_004344d2(int p1, int p2, int p3, int p4)
{
    int v0;
    int v1;
    int v2;
    int v3;

L004344d2:
    if (!g_004a2848) {
        goto L00434518;
    }
L004344e1:
    v0 = p3;
    v1 = p4;
    ((int (*)(S1 *, int, int, int))g_004a2848->f0->f4)(g_004a2848, (short)v1, 0, 1);
L00434518:
    v2 = p3;
    v3 = p4;
    return fn_004725c3(p1);
}

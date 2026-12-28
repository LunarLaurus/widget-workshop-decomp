// OPEN: not yet the target's code. DISTANCE order=16 size=12 slots=36 regs_local=0 regs_eval=0 bytes=228
// 0x0042566c OPEN flags=-3 -r- -O1 -Ov size=399
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[15]; short unk3c; char unk3e; int f3f; char unk43; int unk44; int unk48; int unk4c; int unk50; char unk54; unsigned char f55; };
struct S2 { short unk0; int f2; int f6; short unka; short unkc; };
extern int g_004a2704;
extern int g_004a270c;
int fn_004118e5(int);
int fn_004154b4(int);
int fn_00416142(int);
char fn_0041ed78(int);
int fn_0042391d(S1 *, int);
int fn_004245d6(S1 *, int);
int fn_004246be(S1 *, int);
int fn_0042533a(S1 *, int, S2 *);
int fn_004253c8(S1 *);
int fn_00425c6d(S1 *, int);
int fn_0043c3f0(int, int);
char fn_0043c8a4(int);
int fn_0043ceae(int);
int fn_004402cc(int, int);

void fn_0042566c(S1 *p1, int p2)
{
    int v0;
    int v1;
    int v2;
    S2 loc14;

    loc14.f2 = fn_00425c6d(p1, p2);
    if (!loc14.f2) {
        goto L00425705;
    }
    if (!fn_0043c8a4(fn_0043ceae(loc14.f2))) {
        goto L004256b0;
    }
    if (!p1->f55) {
        goto L004257f7;
    }
L004256b0:
    fn_004402cc(0x89, 0);
    fn_004154b4(g_004a2704);
    fn_00416142(g_004a270c);
    if (loc14.f2 != p1->f3f) {
        goto L004256eb;
    }
    fn_004253c8(p1);
L004256eb:
    v0 = loc14.f2;
    fn_0043c3f0(fn_0043ceae(loc14.f2), v0);
    goto L004257f7;
L00425705:
    loc14.f6 = fn_0042533a(p1, p2, &loc14);
    if (!loc14.f6) {
        goto L00425783;
    }
    v1 = fn_004118e5(loc14.f6);
    if (!fn_0043c8a4(v1)) {
        goto L0042574c;
    }
    if (!p1->f55) {
        goto L004257f7;
    }
L0042574c:
    fn_004402cc(0x88, 0);
    fn_004154b4(g_004a2704);
    fn_00416142(g_004a270c);
    fn_004246be(p1, v1);
    goto L004257f7;
L00425783:
    loc14.f6 = fn_0042391d(p1, p2);
    if (!loc14.f6) {
        goto L004257f7;
    }
    v2 = fn_004118e5(loc14.f6);
    if (!fn_0041ed78(v2)) {
        goto L004257c2;
    }
    if (!p1->f55) {
        goto L004257f7;
    }
L004257c2:
    fn_004402cc(0x87, 0);
    fn_004154b4(g_004a2704);
    fn_00416142(g_004a270c);
    fn_004245d6(p1, v2);
L004257f7:
    ;
}

// OPEN: not yet the target's code. DISTANCE order=15 size=12 slots=16 regs_local=0 regs_eval=0 bytes=130
// 0x00416f1a OPEN flags=-3 -r- -O1 -Ov size=269
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[64]; char unk100; unsigned char f101; unsigned char f102; };
struct S2 { int f0; };
struct S3 { int f0; short unk4; unsigned short f6; int unk8; };
extern int g_004a2668;
extern int g_004a2848;
extern int g_004a2858;
extern int g_004a2864;
int fn_00410b24(int, int);
int fn_00415a3b(S1 *);
char fn_00416134(S1 *);
int fn_00416ee2(S1 *);
int fn_00417092(S1 *);
int fn_00424b27(int);
int fn_0042503e(int, int, int, int);
char fn_0042d570(int, S3 *, S2 *);
char fn_0042d5a3(int);
int fn_0042d5b3(int, int, int);
int fn_0042d5d1(int);
int fn_004325e0(int, int);
int fn_004329e0(int);
int fn_00482850(int);

void fn_00416f1a(S1 *p1)
{
    S2 loc16;
    S3 loc12;

L00416f1a:
    if (!fn_00416134(p1)) {
        goto L00416f7d;
    }
L00416f2d:
    if (fn_0042d5a3(g_004a2858) != 0) {
        goto L00416f7d;
    }
L00416f3d:
    loc12.f6 = (short)fn_00410b24(g_004a2668, fn_00416ee2(p1));
    if (!(loc12.f6 - 2)) {
        goto L00417023;
    }
L00416f67:
    if (!(loc12.f6 - 2 - 4)) {
        goto L00416f74;
    }
L00416f6d:
    if (!(loc12.f6 - 2 - 4 - 1)) {
        goto L00416f7d;
    }
L00416f72:
    goto L00416f7d;
L00416f74:
    fn_00415a3b(p1);
L00416f7d:
    if (!fn_0042d570(g_004a2858, &loc12, &loc16)) {
        goto L00417023;
    }
L00416f9b:
    fn_00424b27(g_004a2848);
    fn_004329e0(g_004a2864);
    fn_0042d5b3(g_004a2858, fn_0042d5d1(g_004a2858), (int)p1 + 0x207);
    fn_00417092(p1);
    fn_0042503e(g_004a2848, loc12.f0, loc16.f0, 0);
    fn_00482850(loc12.f0);
    fn_004325e0(g_004a2864, 0);
    p1->f102 = 1;
    p1->f101 = 0;
L00417023:
    return;
}

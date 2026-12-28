// OPEN: not yet the target's code. DISTANCE order=25 size=9 slots=24 regs_local=0 regs_eval=0 bytes=186
// 0x00415936 OPEN flags=-3 -r- size=261
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct UShort { unsigned short i; };
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; };
extern int g_00490dd9;
extern int g_004912ba;
extern int g_004912d7;
extern int g_004912e3;
extern int g_004a2668;
extern int g_004a2858;
int fn_00410b24(int, int);
char fn_00415a3b(int);
char fn_00416134(int);
int fn_00416348(int, int);
int fn_00416ee2(int);
int fn_00417160(S1 *, int, int, int);
char fn_0042d5a3(int);
int fn_0046bfd4(S1 *);
int fn_0046c070(S1 *, int);
int fn_0047dacc(void);
int fn_0047de64(int, int);

int fn_00415936(int p1, int p2)
{
    UShort v0;
    UShort v1;
    UShort v2;
    int v3;
    UShort v4;
    S1 loc16;

    fn_0047dacc();
    if (!fn_00416134(p1)) {
        goto L004159bc;
    }
    if (fn_0042d5a3(g_004a2858) != 0) {
        goto L004159bc;
    }
    v0.i = (short)fn_00410b24(g_004a2668, fn_00416ee2(p1));
    v1.i = v0.i - 2;
    if (!v1.i) {
        goto L004159b1;
    }
    v2.i = v1.i - 4;
    if (!v2.i) {
        goto L00415996;
    }
    if (!(v2.i - 1)) {
        goto L004159bc;
    }
    goto L004159bc;
L00415996:
    if (fn_00415a3b(p1) != 0) {
        goto L004159bc;
    }
    goto L00415a37;
L004159b1:
    goto L00415a37;
L004159bc:
    v4.i = 8;
    fn_0046bfd4(&loc16);
    if (p2 != 0) {
        goto L00415a01;
    }
    if (!fn_00417160(&loc16, (int)&g_004912ba, (int)&g_004912d7, (int)&g_004912e3)) {
        goto L00415a20;
    }
    fn_00416348(p1, loc16.f0);
    goto L00415a20;
L00415a01:
    if (fn_0047de64(p2, 0) != 0) {
        goto L00415a20;
    }
    fn_00416348(p1, p2);
L00415a20:
    fn_0046c070(&loc16, 2);
L00415a37:
    return v3;
}

// OPEN: not yet the target's code. DISTANCE order=9 size=22 slots=4 regs_local=0 regs_eval=1 bytes=125
// 0x004233dc OPEN flags=-3 -r- -O1 -Ov size=220
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S2 { int f0; };
extern int g_0049304c;
extern int g_0049326c;
extern int g_00498e04;
extern int g_004a2848;
extern S2 *g_004a4330;
int fn_00411587(int, int);
int fn_0042313a(S1 *, int);
int fn_00424b27(S1 *);
int fn_0043d1a0(int, int);
int fn_0044028e(int, int);
int fn_0047dacc(void);
int fn_00482850(S1 *);

int fn_004233dc(S1 *p1, char p2)
{
    int v0;
    unsigned short v1;
    int v2;

    fn_0047dacc();
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L004234ab;
    }
    p1->f0 = (int)&g_0049326c;
    if (!g_00498e04) {
        goto L00423426;
    }
    g_004a4330->f0 += 1;
    fn_0044028e(g_00498e04, 3);
L00423426:
    g_00498e04 = 0;
    fn_00424b27(p1);
    v0 = p1->f24;
    if (v0) {
        g_004a4330->f0 += 7;
        v1 = 0x14;
        fn_0043d1a0(v0, 3);
        v1 = 8;
    }
    g_004a2848 = 0;
    fn_00411587((int)p1 + 0x1a, 2);
    fn_00411587((int)p1 + 0x10, 2);
    fn_0042313a(p1, 0);
    if (!(p2 & 1)) {
        goto L004234ab;
    }
    fn_00482850(p1);
L004234ab:
    return v2;
}

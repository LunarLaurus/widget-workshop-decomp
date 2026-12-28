// OPEN: not yet the target's code. DISTANCE order=10 size=26 slots=6 regs_local=0 regs_eval=0 bytes=109
// 0x0043da08 OPEN flags=-3 -r- -O1 -Ov size=194
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; short unk2; int unk4; short unk8; int fa; };
struct S2 { int f0; };
extern int g_00496804;
extern int g_004a26ec;
extern int g_004a2704;
extern int g_004a270c;
extern S2 *g_004a4330;
int fn_00414dcc(int);
int fn_004154b4(int);
int fn_00416142(int);
int fn_00422940(int, short);
int fn_00422a47(int, int);
int fn_0043dc4a(S1 *);
int fn_0047dacc(void);
int fn_004828e0(int);

int fn_0043da08(S1 *p1)
{
    int v0;
    unsigned short v2;
    int v3;

    fn_0047dacc();
    if (p1->f0 == 0x2bc) {
        goto L0043dabd;
    }
    fn_004154b4(g_004a2704);
    if (!p1->f0) {
        goto L0043da52;
    }
    g_004a4330->f0 += 1;
    fn_00422a47(p1->fa, 3);
L0043da52:
    p1->f0 = 0x2bc;
    v0 = fn_004828e0(0x10);
    if (!v0) {
        goto L0043da93;
    }
    v2 = 0x14;
    fn_00422940(v0, p1->f0);
    g_004a4330->f0 -= 1;
    v2 = 8;
    goto L0043da96;
L0043da93:
L0043da96:
    p1->fa = v0;
    fn_00414dcc(g_004a26ec);
    fn_0043dc4a(p1);
    fn_00416142(g_004a270c);
L0043dabd:
    return v3;
}

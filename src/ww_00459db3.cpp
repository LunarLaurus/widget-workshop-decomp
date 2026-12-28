// OPEN: not yet the target's code. DISTANCE order=83 size=3 slots=101 regs_local=0 regs_eval=2 bytes=439
// 0x00459db3 OPEN flags=-3 -r- size=565
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[80]; unsigned char f140; char unk141; short unk142; int unk144[21]; short unk198; char unk19a; unsigned short f19b; int f19d; };
struct S2 { int f0; };
struct S3 { S2 *f0; int unk4; int unk8; };
struct S4 { unsigned short f0; int f2; int f6; int fa; S1 *fe; int f12; short unk16; int unk18; int unk1c; short unk20; unsigned short f22; int unk24; int unk28; int unk2c; short unk30; };
struct S5 { int f0; };
extern int g_0049bf8e;
extern int g_0049e3b4;
extern int g_004a33c4;
extern S5 *g_004a4330;
int fn_00417c89(int);
int fn_0041c1d9(int, int);
int fn_0043e170(int, int, int);
int fn_00440837(void);
int fn_0044083d(void);
int fn_00459d98(int);
int fn_004695bc(S2 *);
int fn_0047bb70(int, int, int);
int fn_0047bbe0(int, int, int);
int fn_0047c89c(int, S3 *, int, int, int, int, int, int);
int fn_0047dacc(void);
int fn_00482850(int);
S2 *fn_004828e0(int);
int fn_004829b0(int);
void fn_00469887(void);

int fn_00459db3(int p1, S1 *p2)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    int v3;
    S2 *v4;
    S3 *v5;
    S4 loc68;
    S4 loc66;
    S3 loc16;
    S3 loc12;

L00459db3:
    fn_0047dacc();
    g_004a33c4 = p1;
    loc66.fe = p2;
    loc66.fa = 0x9c40;
    loc66.f22 = 8;
    loc66.f2 = loc66.fa;
    loc66.f6 = fn_004829b0(loc66.f2);
    loc66.fe->f140 = 0;
    if (!loc66.fe->f19d) {
        goto L00459e0f;
    }
L00459e09:
    if (loc66.f6 != 0) {
        goto L00459e6d;
    }
L00459e0f:
    v0 = fn_004828e0(8);
    loc12.f0 = v0;
    if (!v0) {
        goto L00459e5c;
    }
L00459e2a:
    loc66.f22 = 0x20;
    fn_004695bc(loc12.f0);
    loc12.f0->f0 = (int)&g_0049e3b4;
    g_004a4330->f0 += 1;
    g_004a4330->f0 -= 3;
    loc66.f22 = 0x14;
    v1 = &loc12;
    goto L00459e5f;
L00459e5c:
    v1 = &loc12;
L00459e5f:
    fn_0047c89c((int)fn_00469887, v1, 0, 0, 0, 0, 0, 0);
L00459e6d:
    fn_0044083d();
    loc66.f0 = (short)fn_0043e170(loc66.f6, loc66.fa, (int)fn_00459d98);
    fn_00459d98(0x64);
    fn_00440837();
    if ((unsigned short)(loc66.f0 - 1) < 0) {
        goto L00459ea8;
    }
L00459ea0:
    if (!(loc66.f0 - 1 + 2)) {
        goto L00459f1d;
    }
L00459ea6:
    goto L00459ebe;
L00459ea8:
    fn_00417c89(fn_0041c1d9(p1, 0));
    goto L00459f1d;
L00459ebe:
    loc66.fe->f19b = 0x2b11;
    loc68.f0 = -0x63c0;
    if ((unsigned short)loc66.f0 >= (unsigned short)loc68.f0) {
        goto L00459edf;
    }
L00459eda:
    v2 = &loc66;
    goto L00459ee2;
L00459edf:
    v2 = &loc68;
L00459ee2:
    loc66.f0 = v2->f0;
    fn_0047bbe0(loc66.fe->f19d, 0x80, 0x9c40);
    fn_0047bb70(loc66.fe->f19d, loc66.f6, loc66.f0);
L00459f1d:
    if (!loc66.f6) {
        goto L00459f32;
    }
L00459f23:
    v3 = loc66.f6;
    fn_00482850(v3);
L00459f32:
    if (loc66.f0 != 0) {
        goto L00459f97;
    }
L00459f39:
    v4 = fn_004828e0(8);
    loc16.f0 = v4;
    if (!v4) {
        goto L00459f86;
    }
L00459f54:
    loc66.f22 = 0x38;
    fn_004695bc(loc16.f0);
    loc16.f0->f0 = (int)&g_0049e3b4;
    g_004a4330->f0 += 1;
    g_004a4330->f0 -= 3;
    loc66.f22 = 0x2c;
    v5 = &loc16;
    goto L00459f89;
L00459f86:
    v5 = &loc16;
L00459f89:
    fn_0047c89c((int)fn_00469887, v5, 0, 0, 0, 0, 0, 0);
L00459f97:
    loc66.f22 = 0;
L00459fd8:
    return loc66.f12;
}

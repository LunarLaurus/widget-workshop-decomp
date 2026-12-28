// OPEN: not yet the target's code. DISTANCE order=31 size=7 slots=41 regs_local=0 regs_eval=4 bytes=241
// 0x00418cd0 OPEN flags=-3 -r- -O1 -Ov size=307
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; };
struct S3 { int f0; int f4; int f8; int unkc; int unk10; int unk14; unsigned short f18; short unk1a; int unk1c; int unk20; int unk24; int f28; int f2c; int unk30; };
struct S4 { int f0; };
extern int g_00491690;
extern S4 *g_004a4330;
int fn_0041191c(S3 *, S2 *);
int fn_0041195a(int, int, int, int, int);
int fn_00418e92(S1 *);
int fn_00422940(int, int);
int fn_00436dd4(int, int, int);
int fn_0047dacc(void);
int fn_004828e0(int);
int __stdcall fn_00484d0f(int, S2 *);

S1 *fn_00418cd0(S1 *p1, int p2, int p3, int p4)
{
    int v3;
    int v1;
    S3 loc52;
    int v0;
    S2 loc76;
    int v2;

L00418cd0:
    fn_0047dacc();
    fn_0041195a((int)p1 + 4, 0, 0, 0, 0);
    p1->f10 = p3;
    p1->f14 = p4;
    p1->f18 = p2;
    fn_00484d0f(p2, &loc76);
    fn_0041191c(&loc52, &loc76);
    p1->f4 = loc52.f0;
    p1->f8 = loc52.f4;
    v0 = fn_004828e0(0x44c);
    loc52.f2c = v0;
    if (!v0) {
        goto L00418d9b;
    }
L00418d55:
    loc52.f18 = 0x14;
    loc76.f14 = loc76.fc - loc76.f4;
    loc76.f10 = loc76.f8 - loc76.f0;
    fn_00436dd4(loc52.f2c, loc76.f10, loc76.f14);
    g_004a4330->f0 -= 6;
    loc52.f18 = 8;
    v1 = loc52.f2c;
    goto L00418d9e;
L00418d9b:
    v1 = loc52.f2c;
L00418d9e:
    p1->fc = v1;
    v2 = fn_004828e0(0x10);
    loc52.f28 = v2;
    if (!v2) {
        goto L00418ddb;
    }
L00418db3:
    loc52.f18 = 0x2c;
    fn_00422940(loc52.f28, 0x1f8);
    g_004a4330->f0 -= 1;
    loc52.f18 = 0x20;
    v3 = loc52.f28;
    goto L00418dde;
L00418ddb:
    v3 = loc52.f28;
L00418dde:
    p1->f0 = v3;
    fn_00418e92(p1);
    g_004a4330->f0 += 1;
    return p1;
}

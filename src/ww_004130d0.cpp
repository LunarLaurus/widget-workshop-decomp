// OPEN: not yet the target's code. DISTANCE order=40 size=13 slots=17 regs_local=0 regs_eval=5 bytes=243
// 0x004130d0 OPEN flags=-3 -r- -O1 -Ov size=392
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(S1 *, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int f20; int unk24; int unk28; int f2c; };
struct S3 { int f0; int f4; int f8; int unkc; int f10; int unk14; int unk18; int unk1c; short unk20; unsigned short f22; int f24; int f28; int f2c; int f30; int f34; };
struct S4 { int f0; };
extern int g_0049063d;
extern int g_004907f4;
extern int g_00490808;
extern int g_0049081c;
extern int g_004934ec;
extern int g_004957a8;
extern int g_004a26dc;
extern S1 *g_004a26e0;
extern S4 *g_004a4330;
int fn_00413375(int);
int fn_0043635a(int, int);
int fn_0047dacc(void);
int fn_004828e0(int);

S3 *fn_004130d0(S3 *p1)
{
    S1 *v0;
    int v1;
    int v2;
    int v5;
    int v4;
    int v3;
    unsigned short v6;

L004130d0:
    fn_0047dacc();
    p1->f0 = (int)&g_004957a8;
    p1->f4 = 0;
    p1->f8 = 0;
    g_004a4330->f0 += 1;
    p1->f0 = (int)&g_00490808;
    g_004a4330->f0 += 1;
    p1->f0 = (int)&g_0049081c;
    p1->f24 = (int)&g_004934ec;
    p1->f28 = 0;
    p1->f2c = 0;
    p1->f30 = 0;
    p1->f34 = 1;
    g_004a4330->f0 += 1;
    p1->f24 = (int)&g_004907f4;
    g_004a4330->f0 += 1;
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f2c)(g_004a26e0, (int)p1 + 0xc, 8);
    v0 = g_004a26e0;
    v1 = ((int (*)(S1 *))((S2 *)*(int *)g_004a26e0)->f14)(v0);
    v0->vf8(g_004a26e0, (g_004a26dc + p1->f10) & 0x7fffffff, 0);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f2c)(g_004a26e0, (int)p1 + 0x14, 0x10);
    v2 = 0;
    goto L0041321d;
L004131d6:
    v4 = fn_004828e0(0x38);
    v5 = v4;
    if (!v4) {
        goto L00413207;
    }
L004131e5:
    v6 = 0x14;
    fn_00413375(v5);
    g_004a4330->f0 -= 5;
    v6 = 8;
    goto L0041320a;
L00413207:
L0041320a:
    fn_0043635a((int)p1 + 0x24, v5);
    v2 += 1;
L0041321d:
    if (p1->f22 > v2) {
        goto L004131d6;
    }
L00413229:
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f20)(g_004a26e0, v1, 0);
    g_004a4330->f0 += 1;
    return p1;
}

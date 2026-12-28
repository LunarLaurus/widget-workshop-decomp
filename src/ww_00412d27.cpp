// OPEN: not yet the target's code. DISTANCE order=11 size=6 slots=4 regs_local=0 regs_eval=0 bytes=361
// 0x00412d27 OPEN flags=-3 -r- -O1 -Ov size=845
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(S1 *, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S3 { int f0; int f4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; short unk24; unsigned short f26; int unk28; int unk2c; int f30; int f34; int f38; int unk3c[35]; int fc8; int unkcc[41]; int f170; int unk174; S4 *f178; };
struct S4 { int unk0; int unk4; S4 *f8; };
extern int g_004a26d8;
extern int g_004a26dc;
extern S1 *g_004a26e0;
extern int g_004a26e4;
int fn_00412098(S1 *, int);
int fn_00413258(S4 *);
int fn_004132eb(S4 *);
int fn_00413319(S4 *);
int fn_00413347(S4 *);
int fn_0043601b(int);

int fn_00412d27(S3 *p1)
{
    S4 *v0;
    int v1;
    int v2;
    S1 *v3;
    int v4;

    g_004a26d8 = p1->f34;
    g_004a26dc = p1->f0;
    g_004a26e0 = (S1 *)((int)p1 + 8);
    g_004a26e4 = p1->f14;
    p1->f26 = (short)fn_0043601b((int)p1 + 0x174);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f20)(g_004a26e0, g_004a26dc, 0);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f30)(g_004a26e0, (int)p1 + 0x18, 0x10);
    v0 = p1->f178;
    if (v0) {
        do {
            ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f30)(g_004a26e0, (int)v0 + 0xc, 8);
            v0 = v0->f8;
        } while (v0 != 0);
    }
    v0 = p1->f178;
    while (v0 != 0) {
        fn_00413258(v0);
        v0 = v0->f8;
    }
    v0 = p1->f178;
    while (v0 != 0) {
        fn_004132eb(v0);
        v0 = v0->f8;
    }
    v0 = p1->f178;
    while (v0 != 0) {
        fn_00413319(v0);
        v0 = v0->f8;
    }
    v0 = p1->f178;
    while (v0 != 0) {
        fn_00413347(v0);
        v0 = v0->f8;
    }
    fn_00412098(g_004a26e0, 0x200);
    v1 = 0x1000;
    v2 = v1 - 1;
    v3 = g_004a26e0;
    v4 = ((int (*)(S1 *))((S2 *)*(int *)g_004a26e0)->f14)(v3);
    p1->f38 = v4 - g_004a26dc;
    p1->f30 = (p1->f38 + v2) & ~v2;
    p1->fc8 = (p1->f34 + p1->f30 + 0xffff) & -0x10000;
    v3->vf8(g_004a26e0, p1->f170, 0);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f30)(g_004a26e0, (int)p1 + 0x90, 0xe0);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f20)(g_004a26e0, p1->f4, 0);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f30)(g_004a26e0, (int)p1 + 0x28, 0x28);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f20)(g_004a26e0, g_004a26dc, 0);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f30)(g_004a26e0, (int)p1 + 0x18, 0x10);
    v0 = p1->f178;
    while (v0 != 0) {
        ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f30)(g_004a26e0, (int)v0 + 0xc, 8);
        v0 = v0->f8;
    }
    v0 = p1->f178;
    while (v0 != 0) {
        fn_00413258(v0);
        v0 = v0->f8;
    }
    v0 = p1->f178;
    while (v0 != 0) {
        fn_004132eb(v0);
        v0 = v0->f8;
    }
    v0 = p1->f178;
    while (v0 != 0) {
        fn_00413319(v0);
        v0 = v0->f8;
    }
    return 1;
}

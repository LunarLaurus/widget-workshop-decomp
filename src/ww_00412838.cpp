// OPEN: not yet the target's code. DISTANCE order=140 size=126 slots=108 regs_local=0 regs_eval=6 bytes=920
// 0x00412838 OPEN flags=-3 -r- -O1 -Ov size=1231
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(S1 *, int, int); virtual void vf9(void); virtual void vf10(void); virtual int vf11(S1 *, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int f20; int unk24; int unk28; int f2c; };
struct S3 { int f0; int f4; int f8; int unkc; int unk10; int unk14; unsigned short f18; short unk1a; int unk1c; int unk20; int unk24; S5 *f28; };
struct S4 { int f0; int f4; S8 *f8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; unsigned short f24; unsigned short f26; unsigned char f28; char unk29; short unk2a; int unk2c; int unk30; int f34; int unk38; int f3c; int unk40; int unk44; int unk48; int unk4c; unsigned short f50; short unk52; int unk54[14]; int f8c; int unk90[56]; int f170; int f174; int f178; int f17c; int f180; int f184; };
struct S5 { int f0; int unk4; int f8; int fc; };
struct S6 { S5 *f0; int unk4; };
struct S7 { int f0; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_004905ad;
extern int g_004906ee;
extern int g_0049077c;
extern int g_004934ec;
extern int g_0049e63c;
extern int g_004a26d8;
extern int g_004a26dc;
extern S1 *g_004a26e0;
extern int g_004a26e4;
extern S7 *g_004a4330;
int fn_004130d0(S5 *);
int fn_0043635a(int, S5 *);
int fn_004695bc(S5 *);
int fn_00469a08(int);
int fn_0047bc74(int, int);
int fn_0047c89c(int, S6 *, int, int, int, int, int, int);
int fn_0047dacc(void);
S5 *fn_004828e0(int);
void fn_0046b2d1(void);

S4 *fn_00412838(S4 *p1, int p2, int p3)
{
    int v0;
    S5 *v1;
    S6 *v2;
    S5 *v3;
    S6 *v4;
    int v5;
    S5 *v6;
    S6 *v7;
    S1 *v8;
    S1 *v9;
    S5 *v10;
    S6 *v11;
    int v12;
    S5 *v13;
    S5 *v14;
    S3 loc64;
    S6 loc20;
    S6 loc16;
    S6 loc12;
    S6 loc8;

L00412838:
    fn_0047dacc();
    fn_00469a08((int)p1 + 8);
    p1->f174 = (int)&g_004934ec;
    p1->f178 = 0;
    p1->f17c = 0;
    p1->f180 = 0;
    p1->f184 = 1;
    g_004a4330->f0 += 1;
    p1->f174 = (int)&g_0049077c;
    g_004a4330->f0 += 1;
    if (p3 == 2) {
        v0 = 1;
        goto L004128b7;
    }
L004128b6:
    v0 = 1 - 1;
L004128b7:
    p1->f14 = v0;
    ((int (*)(int, int, int, int))p1->f8->f18)((int)p1 + 8, p2, p3 | 0x8000, 0);
    g_004a26e0 = (S1 *)((int)p1 + 8);
    g_004a26e4 = p1->f14;
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f20)(g_004a26e0, 0, 2);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f20)(g_004a26e0, 0, 0);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f2c)(g_004a26e0, (int)p1 + 0x50, 0x40);
    if (p1->f50 == 0x5a4d) {
        goto L004129b9;
    }
L00412949:
    v1 = fn_004828e0(0x10);
    loc8.f0 = v1;
    if (!v1) {
        goto L004129a8;
    }
L00412964:
    loc64.f18 = 0x14;
    fn_004695bc(loc8.f0);
    loc8.f0->f0 = (int)&g_0049e63c;
    loc8.f0->f8 = 0;
    loc8.f0->fc = -1;
    g_004a4330->f0 += 1;
    g_004a4330->f0 -= 3;
    loc64.f18 = 8;
    v2 = &loc8;
    goto L004129ab;
L004129a8:
    v2 = &loc8;
L004129ab:
    fn_0047c89c((int)fn_0046b2d1, v2, 0, 0, 0, 0, 0, 0);
L004129b9:
    loc64.f4 = p1->f8c;
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f20)(g_004a26e0, loc64.f4, 0);
    ((int (*)(S1 *, S3 *, int))((S2 *)*(int *)g_004a26e0)->f2c)(g_004a26e0, &loc64, 4);
    if (loc64.f0 == 0x4550) {
        goto L00412a6f;
    }
L004129ff:
    v3 = fn_004828e0(0x10);
    loc12.f0 = v3;
    if (!v3) {
        goto L00412a5e;
    }
L00412a1a:
    loc64.f18 = 0x2c;
    fn_004695bc(loc12.f0);
    loc12.f0->f0 = (int)&g_0049e63c;
    loc12.f0->f8 = 0;
    loc12.f0->fc = -1;
    g_004a4330->f0 += 1;
    g_004a4330->f0 -= 3;
    loc64.f18 = 0x20;
    v4 = &loc12;
    goto L00412a61;
L00412a5e:
    v4 = &loc12;
L00412a61:
    fn_0047c89c((int)fn_0046b2d1, v4, 0, 0, 0, 0, 0, 0);
L00412a6f:
    p1->f170 = p1->f8c + 0x18;
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f20)(g_004a26e0, p1->f170, 0);
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f2c)(g_004a26e0, (int)p1 + 0x90, 0xe0);
    v5 = p1->f8c + 0xf8;
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f20)(g_004a26e0, v5, 0);
L00412aec:
    ((int (*)(S1 *, int, int))((S2 *)*(int *)g_004a26e0)->f2c)(g_004a26e0, (int)p1 + 0x28, 0x28);
    if (!fn_0047bc74((int)p1 + 0x28, (int)&g_004906ee)) {
        goto L00412b9e;
    }
L00412b20:
    if (p1->f28 != 0) {
        goto L00412aec;
    }
L00412b29:
    v6 = fn_004828e0(0x10);
    loc16.f0 = v6;
    if (!v6) {
        goto L00412b88;
    }
L00412b44:
    loc64.f18 = 0x44;
    fn_004695bc(loc16.f0);
    loc16.f0->f0 = (int)&g_0049e63c;
    loc16.f0->f8 = 0;
    loc16.f0->fc = -1;
    g_004a4330->f0 += 1;
    g_004a4330->f0 -= 3;
    loc64.f18 = 0x38;
    v7 = &loc16;
    goto L00412b8b;
L00412b88:
    v7 = &loc16;
L00412b8b:
    fn_0047c89c((int)fn_0046b2d1, v7, 0, 0, 0, 0, 0, 0);
    goto L00412aec;
L00412b9e:
    v8 = g_004a26e0;
    p1->f4 = ((int (*)(S1 *))((S2 *)*(int *)g_004a26e0)->f14)(v8) - 0x28;
    v8->vf8(g_004a26e0, p1->f3c, 0);
    g_004a26d8 = p1->f34;
    v9 = g_004a26e0;
    p1->f0 = ((int (*)(S1 *))((S2 *)*(int *)g_004a26e0)->f14)(v9);
    g_004a26dc = p1->f0;
    v9->vf11(g_004a26e0, (int)p1 + 0x18, 0x10);
    if (!p1->f24) {
        goto L00412c94;
    }
L00412c24:
    v10 = fn_004828e0(0x10);
    loc20.f0 = v10;
    if (!v10) {
        goto L00412c83;
    }
L00412c3f:
    loc64.f18 = 0x5c;
    fn_004695bc(loc20.f0);
    loc20.f0->f0 = (int)&g_0049e63c;
    loc20.f0->f8 = 0;
    loc20.f0->fc = -1;
    g_004a4330->f0 += 1;
    g_004a4330->f0 -= 3;
    loc64.f18 = 0x50;
    v11 = &loc20;
    goto L00412c86;
L00412c83:
    v11 = &loc20;
L00412c86:
    fn_0047c89c((int)fn_0046b2d1, v11, 0, 0, 0, 0, 0, 0);
L00412c94:
    v12 = 0;
    goto L00412ce4;
L00412c9b:
    v13 = fn_004828e0(0x38);
    loc64.f28 = v13;
    if (!v13) {
        goto L00412ccc;
    }
L00412caa:
    loc64.f18 = 0x74;
    fn_004130d0(loc64.f28);
    g_004a4330->f0 -= 5;
    loc64.f18 = 0x68;
    v14 = loc64.f28;
    goto L00412ccf;
L00412ccc:
    v14 = loc64.f28;
L00412ccf:
    fn_0043635a((int)p1 + 0x174, v14);
    v12 += 1;
L00412ce4:
    if (p1->f26 > v12) {
        goto L00412c9b;
    }
L00412cf0:
    g_004a4330->f0 += 1;
    return p1;
}

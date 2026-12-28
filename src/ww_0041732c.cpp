// OPEN: not yet the target's code. DISTANCE order=15 size=51 slots=103 regs_local=0 regs_eval=0 bytes=436
// 0x0041732c OPEN flags=-3 -r- -O1 -Ov size=616
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
struct S1 { int unk0[64]; int f100; S3 *f104; int f108; char unk10c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { S12 *f0; };
struct S4 { S1 *f0; };
struct S5 { S3 *fn_0046c933(void); };
struct S6 { int f0; int unk4[63]; };
struct S7 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; S1 *f1c; int f20; int f24; int f28; int f2c; int f30; int f34; unsigned short f38; unsigned short f3a; int f3c; int f40; int f44; int f48; };
struct S8 { int f0; int unk4[63]; };
struct S9 { int f0; int unk4[63]; };
struct S10 { int f0; int unk4[63]; };
struct S11 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; short unk24; char unk26; };
struct S12 { int unk0[19]; int f4c; };
extern char g_00491076;
extern char g_00491077;
extern int g_00491457;
extern int g_00491458;
extern int g_00491459;
extern int g_0049145a;
extern int g_0049145b;
extern int g_0049147a;
extern int g_0049147b;
extern int g_004a2848;
extern int g_004a3628;
int fn_00417322(S9 *);
int fn_004234b8(int, int);
int __stdcall fn_0045f99f(S6 *, int, int);
int fn_0046c213(S4 *, S1 *);
int fn_0047de74(S1 *, S11 *, S10 *, S9 *, S8 *);
int fn_0047e090(S1 *, S11 *, S10 *, S9 *, S8 *);
int fn_0047f4a0(S6 *, int, S1 *);
int fn_00480164(int);
int fn_00480420(int);
int fn_00480bc4(int);
int __stdcall fn_00484da5(S7 *);

void fn_0041732c(S4 *p1, int p2, int p3, int p4)
{
    S5 *v0;
    S2 *v1;
    S6 loc1408;
    S7 loc1152;
    S8 loc1076;
    S9 loc820;
    S10 loc564;
    S1 loc308;
    S11 loc39;

    if (g_00491077 == 0x3a) {
        fn_00480420(fn_00480bc4(g_00491076) - 0x41);
    }
    fn_00480164((int)&g_00491076);
    loc308.f108 = fn_0047de74(p1->f0, &loc39, &loc564, &loc820, &loc1076);
    if (*(char *)((char *)&loc308 + 264) & 0x10) {
        if (*(char *)((char *)&loc308 + 264) & 8) {
            fn_0047e090((S1 *)&g_00491076, &loc39, &loc564, (S9 *)&g_00491457, (S8 *)&g_00491458);
        }
    }
    fn_0047e090(&loc308, (S11 *)&g_00491459, (S10 *)&g_0049145a, &loc820, &loc1076);
    loc1152.f0 = 0x4c;
    if (v0->fn_0046c933()) {
        loc308.f104 = v0->fn_0046c933();
        v1 = ((S2 * (*)(S3 *))loc308.f104->f0->f4c)(loc308.f104);
    } else {
        v1 = 0;
    }
    loc1152.f4 = v1->f1c;
    loc1152.f8 = g_004a3628;
    loc1152.fc = p2;
    loc1152.f10 = 0;
    loc1152.f14 = 0;
    loc1152.f18 = 1;
    loc1152.f1c = &loc308;
    loc1152.f20 = 0x100;
    loc1152.f24 = 0;
    loc1152.f28 = 0;
    loc1152.f2c = (int)&g_00491076;
    loc1152.f30 = p3;
    loc1152.f34 = 0x806;
    loc1152.f38 = 0;
    loc1152.f3a = 0;
    loc1152.f3c = p4;
    loc1152.f40 = 0;
    loc1152.f44 = 0;
    loc1152.f48 = 0;
    for (;;) {
        if (!fn_00484da5(&loc1152)) {
            goto L0041758e;
        }
        loc308.f100 = fn_0047de74(&loc308, &loc39, &loc564, &loc820, &loc1076);
        if (fn_00417322(&loc820) != 0) {
            break;
        }
        fn_0047f4a0(&loc1408, (int)&g_0049145b, &loc308);
        fn_0045f99f(&loc1408, 0, 0);
    }
    if (*(char *)((char *)&loc308 + 256) & 0x10) {
        if (!(*(char *)((char *)&loc308 + 256) & 8)) {
            goto L00417565;
        }
        fn_0047e090((S1 *)&g_00491076, &loc39, &loc564, (S9 *)&g_0049147a, (S8 *)&g_0049147b);
    }
L00417565:
    fn_0046c213(p1, &loc308);
    fn_004234b8(g_004a2848, 1);
    goto L00417590;
L0041758e:
L00417590:
    ;
}

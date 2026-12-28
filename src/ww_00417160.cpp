// OPEN: not yet the target's code. DISTANCE order=23 size=35 slots=73 regs_local=1 regs_eval=0 bytes=309
// 0x00417160 OPEN flags=-3 -r- -O1 -Ov size=450
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { S9 *f0; };
struct S3 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; S7 *f1c; int f20; int f24; int f28; int f2c; int f30; int f34; unsigned short f38; unsigned short f3a; int f3c; int f40; int f44; int f48; };
struct S4 { int f0; int unk4[63]; };
struct S5 { int f0; int unk4[63]; };
struct S6 { int f0; int unk4[63]; };
struct S7 { int unk0[64]; int f100; S2 *f104; char unk108; };
struct S8 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; short unk24; char unk26; };
struct S9 { int unk0[19]; int f4c; };
extern char g_00491076;
extern char g_00491077;
extern int g_0049117a;
extern int g_00491455;
extern int g_00491456;
extern int g_004a2848;
extern int g_004a3628;
int fn_004234b8(int, int);
int fn_0046c213(int, S7 *);
S2 *fn_0046c933(void);
int fn_0047de74(S7 *, S8 *, S6 *, S5 *, S4 *);
int fn_0047e090(int, S8 *, S6 *, int, int);
int fn_00480164(int);
int fn_00480420(int);
int fn_00480bc4(int);
int __stdcall fn_00484dab(S3 *);

void fn_00417160(int p1, int p2, int p3, int p4)
{
    S1 *v0;
    S3 loc1148;
    S4 loc1072;
    S5 loc816;
    S6 loc560;
    S7 loc304;
    S8 loc39;

    if (g_00491077 != 0x3a) {
        goto L0041718f;
    }
    fn_00480420(fn_00480bc4(g_00491076) - 0x41);
L0041718f:
    fn_00480164((int)&g_00491076);
    memcpy((void *)&loc304, (void *)(int)&g_0049117a, 0x100);
    loc1148.f0 = 0x4c;
    if (!fn_0046c933()) {
        goto L004171d5;
    }
    loc304.f104 = fn_0046c933();
    v0 = ((S1 * (*)(S2 *))loc304.f104->f0->f4c)(loc304.f104);
    goto L004171d7;
L004171d5:
    v0 = 0;
L004171d7:
    loc1148.f4 = v0->f1c;
    loc1148.f8 = g_004a3628;
    loc1148.fc = p2;
    loc1148.f10 = 0;
    loc1148.f14 = 0;
    loc1148.f18 = 1;
    loc1148.f1c = &loc304;
    loc1148.f20 = 0x100;
    loc1148.f24 = 0;
    loc1148.f28 = 0;
    loc1148.f2c = (int)&g_00491076;
    loc1148.f30 = p3;
    loc1148.f34 = 0x1804;
    loc1148.f38 = 0;
    loc1148.f3a = 0;
    loc1148.f3c = p4;
    loc1148.f40 = 0;
    loc1148.f44 = 0;
    loc1148.f48 = 0;
    if (!fn_00484dab(&loc1148)) {
        goto L0041731a;
    }
    loc304.f100 = fn_0047de74(&loc304, &loc39, &loc560, &loc816, &loc1072);
    if (!(*(char *)((char *)&loc304 + 256) & 0x10)) {
        goto L004172f1;
    }
    if (*(char *)((char *)&loc304 + 256) & 8) {
        fn_0047e090((int)&g_00491076, &loc39, &loc560, (int)&g_00491455, (int)&g_00491456);
    }
L004172f1:
    fn_0046c213(p1, &loc304);
    fn_004234b8(g_004a2848, 1);
    goto L0041731c;
L0041731a:
L0041731c:
    ;
}

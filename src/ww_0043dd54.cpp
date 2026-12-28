// OPEN: not yet the target's code. DISTANCE order=26 size=28 slots=66 regs_local=1 regs_eval=0 bytes=314
// 0x0043dd54 OPEN flags=-3 -r- -O1 -Ov size=390
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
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
struct S3 { int f0; int unk4[63]; };
struct S4 { int f0; int unk4[63]; };
struct S5 { int f0; int unk4[63]; };
struct S6 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; S7 *f1c; int f20; int f24; int f28; int f2c; int f30; int f34; unsigned short f38; unsigned short f3a; int f3c; int f40; int f44; int f48; };
struct S7 { int f0; int unk4[63]; char unk100; };
struct S8 { short unk0; char unk2; S2 *f3; char unk7; short unk8; char unka; };
struct S9 { int unk0[19]; int f4c; };
extern int g_00496884;
extern int g_004969f7;
extern int g_004969f8;
extern int g_004a2d90;
extern int g_004a3628;
int fn_0046c213(int, S7 *);
S2 *fn_0046c933(void);
int fn_0047de74(S7 *, S8 *, S5 *, S4 *, S3 *);
int fn_0047e090(int, S8 *, S5 *, int, int);
int fn_00480164(int);
int __stdcall fn_00484dab(S6 *);

void fn_0043dd54(int p1, int p2, int p3, int p4, int p5)
{
    S1 *v0;
    int v1;
    S3 loc1112;
    S4 loc856;
    S5 loc600;
    S6 loc344;
    S7 loc268;
    S8 loc11;

L0043dd54:
    memcpy((void *)&loc268, (void *)(int)&g_00496884, 0x100);
    fn_00480164((int)&g_004a2d90);
    loc344.f0 = 0x4c;
    if (!p5) {
        goto L0043dd91;
    }
L0043dd8c:
    v1 = p5;
    goto L0043ddb5;
L0043dd91:
    if (!fn_0046c933()) {
        goto L0043ddb0;
    }
L0043dd9a:
    loc11.f3 = fn_0046c933();
    v0 = ((S1 * (*)(S2 *))loc11.f3->f0->f4c)(loc11.f3);
    goto L0043ddb2;
L0043ddb0:
    v0 = 0;
L0043ddb2:
    v1 = v0->f1c;
L0043ddb5:
    loc344.f4 = v1;
    loc344.f8 = g_004a3628;
    loc344.fc = p3;
    loc344.f10 = 0;
    loc344.f14 = 0;
    loc344.f18 = 1;
    loc344.f1c = &loc268;
    loc344.f20 = 0x100;
    loc344.f24 = 0;
    loc344.f28 = 0;
    loc344.f2c = (int)&g_004a2d90;
    loc344.f30 = p2;
    loc344.f34 = 0x1804;
    loc344.f38 = 0;
    loc344.f3a = 0;
    loc344.f3c = p4;
    loc344.f40 = 0;
    loc344.f44 = 0;
    loc344.f48 = 0;
    if (!fn_00484dab(&loc344)) {
        goto L0043ded2;
    }
L0043de6f:
    fn_0047de74(&loc268, &loc11, &loc600, &loc856, &loc1112);
    fn_0047e090((int)&g_004a2d90, &loc11, &loc600, (int)&g_004969f7, (int)&g_004969f8);
    fn_0046c213(p1, &loc268);
    goto L0043ded4;
L0043ded2:
L0043ded4:
    return;
}

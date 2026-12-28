// OPEN: not yet the target's code. DISTANCE order=88 size=243 slots=176 regs_local=1 regs_eval=2 bytes=651
// 0x0043ea58 OPEN flags=-3 -r- size=817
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
struct S1 { int f0; int f4; int f8; };
struct S2 { int f0; int unk4; int unk8; };
struct S3 { int f0; int unk4; int unk8; };
struct S4 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; };
struct S5 { int f0; int unk4[63]; };
struct S6 { int f0; int f4; int unk8; };
struct S7 { int f0; int f4; int unk8; int unkc; int f10; int f14; int unk18; int unk1c; S1 *f20; S2 *f24; S1 *f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int unk48; int unk4c; int unk50; unsigned short f54; short unk56; int unk58; int unk5c; int unk60; };
struct S8 { int f0; };
extern int g_00496c58;
extern int g_00496c68;
extern int g_00496c6c;
extern int g_00496c84;
extern int g_00496c98;
extern int g_00496cac;
extern int g_00496cb0;
extern int g_00496cb4;
extern int g_00496cbc;
extern int g_00496dfc;
extern int g_00496ef4;
extern int g_004a3070;
extern S8 *g_004a4330;
int fn_004695bc(int);
int fn_0047bbe0(int, int, int);
int fn_0047bc10(S5 *, S4 *);
int fn_0047c89c(int, S3 *, int, int, int, int, int, int);
int fn_0047dacc(void);
int fn_0047f4a0(S4 *, int, int);
int fn_00482850(int);
int fn_004828e0(int);
int fn_004829b0(int);
int __stdcall fn_00484bd1(int, S5 *, int, int);
int __stdcall fn_00484d27(int);
int __stdcall fn_00484d2d(int, S7 *, int);
int __stdcall fn_00484d33(int, S7 *, int);
int __stdcall fn_00484d3f(int, S6 *, int);
int __stdcall fn_00484d69(int, S7 *, int);
int __stdcall fn_00484d8d(int);
int __stdcall fn_00484d93(int, int, int, int, int, int);
void fn_004756e3(void);

int fn_0043ea58(void)
{
    int v0;
    S3 *v1;
    int v2;
    S3 *v3;
    int v4;
    S4 loc440;
    S5 loc408;
    S1 loc152;
    S2 loc140;
    S6 loc128;
    S7 loc116;
    S3 loc16;
    S3 loc12;

L0043ea58:
    fn_0047dacc();
    g_00496cb0 = g_004a3070;
    g_00496cb4 = g_004a3070;
    if (!fn_00484d93((int)&g_00496c58, g_00496c6c, (int)&g_00496cac, g_00496c98, 0, 2)) {
        goto L0043eab7;
    }
L0043eaa5:
    v4 = -1;
    goto L0043ed82;
L0043eab7:
    loc116.f40 = 0;
    loc116.f3c = -1;
    loc116.f54 = 8;
    loc116.f40 = fn_004829b0(0x8000);
    loc116.f0 = loc116.f40;
    loc116.f4 = 0x8000;
    loc116.f10 = 0;
    loc116.f14 = 0;
    fn_0047bbe0(loc116.f40, 0x80, 0x8000);
    if (fn_00484d69(g_00496c58, &loc116, 0x20) != 0) {
        goto L0043eb2d;
    }
L0043eb18:
    if (!fn_00484d2d(g_00496c58, &loc116, 0x20)) {
        goto L0043eb7b;
    }
L0043eb2d:
    v0 = fn_004828e0(8);
    loc12.f0 = v0;
    if (!v0) {
        goto L0043eb6a;
    }
L0043eb48:
    loc116.f54 = 0x20;
    fn_004695bc(loc12.f0);
    g_004a4330->f0 -= 2;
    loc116.f54 = 0x14;
    v1 = &loc12;
    goto L0043eb6d;
L0043eb6a:
    v1 = &loc12;
L0043eb6d:
    fn_0047c89c((int)fn_004756e3, v1, 0, 0, 0, 0, 0, 0);
L0043eb7b:
    loc128.f0 = 2;
    loc152.f0 = 0;
    loc128.f4 = 0;
    loc116.f38 = 1;
    loc116.f28 = &loc152;
L0043eb9f:
    if (!fn_00484d3f(g_00496c58, &loc128, 0xc)) {
        goto L0043ec02;
    }
L0043ebb4:
    v2 = fn_004828e0(8);
    loc16.f0 = v2;
    if (!v2) {
        goto L0043ebf1;
    }
L0043ebcf:
    loc116.f54 = 0x38;
    fn_004695bc(loc16.f0);
    g_004a4330->f0 -= 2;
    loc116.f54 = 0x2c;
    v3 = &loc16;
    goto L0043ebf4;
L0043ebf1:
    v3 = &loc16;
L0043ebf4:
    fn_0047c89c((int)fn_004756e3, v3, 0, 0, 0, 0, 0, 0);
L0043ec02:
    if (loc128.f4 == loc116.f28->f0) {
        goto L0043eb9f;
    }
L0043ec0c:
    loc116.f28->f4 = loc128.f4;
    if ((unsigned int)loc128.f4 > 31768) {
        goto L0043ec2f;
    }
L0043ec1e:
    loc116.f38 += 1;
    loc116.f28 = (S1 *)((int)loc116.f28 + 4);
    if (loc116.f38 < 6) {
        goto L0043eb9f;
    }
L0043ec2f:
    if (loc116.f38 <= 3) {
        goto L0043ec95;
    }
L0043ec35:
    loc116.f34 = loc152.f8 - loc152.f4;
    loc116.f30 = 3;
    loc116.f24 = &loc140;
    if (loc116.f30 >= loc116.f38) {
        goto L0043ec84;
    }
L0043ec5c:
    if ((loc116.f24->f0 - *(int *)((char *)loc116.f24 - 4)) == loc116.f34) {
        goto L0043ec75;
    }
L0043ec6c:
    loc116.f34 = -1;
    goto L0043ec84;
L0043ec75:
    loc116.f30 += 1;
    loc116.f24 = (S2 *)((int)loc116.f24 + 4);
    if (loc116.f30 < loc116.f38) {
        goto L0043ec5c;
    }
L0043ec84:
    if (loc116.f34 == -1) {
        goto L0043ec95;
    }
L0043ec8a:
    loc116.f3c = loc116.f34 + 2 + (loc116.f34 + 2);
L0043ec95:
    if (!g_00496c68) {
        goto L0043ed1c;
    }
L0043ec9e:
    memcpy((void *)&loc408, (void *)(int)&g_00496cbc, 0x100);
    loc116.f2c = 0;
    loc116.f20 = &loc152;
    if (loc116.f2c >= loc116.f38) {
        goto L0043ed04;
    }
L0043ecc6:
    fn_0047f4a0(&loc440, (int)&g_00496ef4, loc116.f20->f0);
    fn_0047bc10(&loc408, &loc440);
    loc116.f2c += 1;
    loc116.f20 = (S1 *)((int)loc116.f20 + 4);
    if (loc116.f2c < loc116.f38) {
        goto L0043ecc6;
    }
L0043ed04:
    fn_00484bd1(0, &loc408, (int)&g_00496c84, 0x1000);
L0043ed1c:
    loc116.f54 = 0;
L0043ed32:
    fn_00484d8d(g_00496c58);
    if (!(*(char *)((char *)&loc116 + 16) & 2)) {
        goto L0043ed54;
    }
L0043ed43:
    fn_00484d33(g_00496c58, &loc116, 0x20);
L0043ed54:
    fn_00484d27(g_00496c58);
    g_00496c58 = 0;
    if (!loc116.f40) {
        goto L0043ed75;
    }
L0043ed6c:
    fn_00482850(loc116.f40);
L0043ed75:
    v4 = loc116.f3c;
L0043ed82:
    return v4;
}

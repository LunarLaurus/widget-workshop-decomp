// OPEN: not yet the target's code. DISTANCE order=65 size=218 slots=340 regs_local=4 regs_eval=0 bytes=932
// 0x004379bc OPEN flags=-3 -r- -O1 -Ov size=1157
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
struct S1 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int unk48; };
struct S2 { S8 *f0; };
struct S3 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; };
struct S4 { S9 *f0; };
struct S5 { int f0; int f4; int f8; int fc; };
struct S6 { int f0; int unk4; int unk8; int unkc; };
struct S7 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; int f7c; };
struct S8 { int f0; int unk4; int f8; };
struct S9 { int f0; };
int __stdcall fn_00484a33(S7 *, S6 *);
int __stdcall fn_00484c31(S7 *, S7 *, S5 *);

void fn_004379bc(S2 *p1, S4 *p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    int v0;
    int v1;
    S5 loc412;
    S5 loc396;
    S6 loc380;
    S7 loc364;
    S7 loc348;
    S5 loc332;
    S6 loc316;
    S7 loc300;
    S7 loc284;
    S5 loc268;
    S7 loc252;
    S7 loc236;
    S3 loc108;
    S1 loc76;

    if (p7 > 0) {
        goto L004379d7;
    }
    if (p8 <= 0) {
        goto L00437e3b;
    }
L004379d7:
    loc76.f38 = p5;
    loc76.f3c = p6;
    loc76.f30 = loc76.f38;
    loc76.f34 = loc76.f3c;
    loc76.f28 = p3;
    loc76.f2c = p4;
    loc76.f20 = loc76.f28;
    loc76.f24 = loc76.f2c;
    loc76.f1c = loc76.f24 - loc76.f34;
    loc76.f18 = loc76.f20 - loc76.f30;
    loc76.f40 = loc76.f18;
    loc76.f44 = loc76.f1c;
    loc76.f10 = p7;
    loc76.f14 = p8;
    loc76.f8 = p5;
    loc76.fc = p6;
    loc268.f0 = loc76.f8;
    loc268.f8 = loc76.f8 + loc76.f10;
    loc268.f4 = loc76.fc;
    loc268.fc = loc76.fc + loc76.f14;
    ((int (*)(S1 *, S2 *))p1->f0->f0)(&loc76, p1);
    loc108.f18 = 0;
    loc108.f1c = 0;
    loc284.f0 = loc108.f18;
    loc284.f8 = loc108.f18 + loc76.f0;
    loc284.f4 = loc108.f1c;
    loc284.fc = loc108.f1c + loc76.f4;
    fn_00484c31(&loc300, &loc284, &loc268);
    memcpy((void *)&loc316, (void *)&loc300, 0x10);
    fn_00484a33(&loc236, &loc316);
    loc108.f10 = p7;
    loc108.f14 = p8;
    loc108.f8 = p3;
    loc108.fc = p4;
    loc332.f0 = loc108.f8;
    loc332.f8 = loc108.f8 + loc108.f10;
    loc332.f4 = loc108.fc;
    loc332.fc = loc108.fc + loc108.f14;
    ((int (*)(S3 *, S4 *))p2->f0->f0)(&loc108, p2);
    loc236.f78 = 0;
    loc236.f7c = 0;
    loc348.f0 = loc236.f78;
    loc348.f8 = loc236.f78 + loc108.f0;
    loc348.f4 = loc236.f7c;
    loc348.fc = loc236.f7c + loc108.f4;
    fn_00484c31(&loc364, &loc348, &loc332);
    memcpy((void *)&loc380, (void *)&loc364, 0x10);
    fn_00484a33(&loc252, &loc380);
    loc236.f74 = loc252.fc - loc252.f4;
    loc236.f70 = loc252.f8 - loc252.f0;
    loc236.f68 = loc236.f70;
    loc236.f6c = loc236.f74;
    loc236.f60 = loc76.f40;
    loc236.f64 = loc76.f44;
    loc236.f5c = loc252.f4 - loc236.f64;
    loc236.f58 = loc252.f0 - loc236.f60;
    loc236.f50 = loc236.f58;
    loc236.f54 = loc236.f5c;
    loc236.f48 = loc236.f50;
    loc236.f4c = loc236.f54;
    loc396.f0 = loc236.f48;
    loc396.f8 = loc236.f48 + loc236.f68;
    loc396.f4 = loc236.f4c;
    loc396.fc = loc236.f4c + loc236.f6c;
    fn_00484c31(&loc236, &loc236, &loc396);
    loc236.f44 = loc236.fc - loc236.f4;
    loc236.f40 = loc236.f8 - loc236.f0;
    loc236.f38 = loc236.f40;
    loc236.f3c = loc236.f44;
    loc236.f30 = loc76.f40;
    loc236.f34 = loc76.f44;
    loc236.f2c = loc236.f4 + loc236.f34;
    loc236.f28 = loc236.f0 + loc236.f30;
    loc236.f20 = loc236.f28;
    loc236.f24 = loc236.f2c;
    loc236.f18 = loc236.f20;
    loc236.f1c = loc236.f24;
    loc412.f0 = loc236.f18;
    loc412.f8 = loc236.f18 + loc236.f38;
    loc412.f4 = loc236.f1c;
    loc412.fc = loc236.f1c + loc236.f3c;
    fn_00484c31(&loc252, &loc252, &loc412);
    if (loc236.f0 != 0) {
        goto L00437d7f;
    }
    if (loc236.f8 != 0) {
        goto L00437d7f;
    }
    if (loc236.f4 != 0) {
        goto L00437d7f;
    }
    if (!loc236.fc) {
        goto L00437d83;
    }
L00437d7f:
    v0 = 0;
    goto L00437d88;
L00437d83:
    v0 = 1;
L00437d88:
    if (v0 != 0) {
        goto L00437e3b;
    }
    if (loc252.f0 != 0) {
        goto L00437db4;
    }
    if (loc252.f8 != 0) {
        goto L00437db4;
    }
    if (loc252.f4 != 0) {
        goto L00437db4;
    }
    if (!loc252.fc) {
        goto L00437db8;
    }
L00437db4:
    v1 = 0;
    goto L00437dbd;
L00437db8:
    v1 = 1;
L00437dbd:
    if (v1 != 0) {
        goto L00437e3b;
    }
    loc236.f14 = loc236.fc - loc236.f4;
    loc236.f10 = loc236.f8 - loc236.f0;
    ((int (*)(S2 *, S4 *, int, int, int, int, int, int, int))p1->f0->f8)(p1, p2, loc252.f0, loc252.f4, loc236.f0, loc236.f4, loc236.f10, loc236.f14, p9);
L00437e3b:
    ;
}

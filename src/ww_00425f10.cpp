// OPEN: not yet the target's code. DISTANCE order=33 size=107 slots=224 regs_local=6 regs_eval=0 bytes=841
// 0x00425f10 OPEN flags=-3 -r- -O1 -Ov size=1027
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
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
struct S1 { S11 *f0; };
struct S2 { int unk0[10]; S12 *f28; };
struct S3 { int f0; int f4; int f8; int fc; };
struct S4 { int f0; int unk4; int unk8; int unkc; };
struct S5 { int f0; int f4; int f8; int fc; };
struct S6 { int f0; int unk4; int unk8; int unkc; };
struct S7 { int f0; int f4; int f8; int fc; };
struct S8 { int unk0; int unk4; int unk8; int unkc; S1 *f10; S1 *f14; S4 *f18; S7 *f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; S10 *f60; int f64; int f68; int f6c; int f70; S9 *f74; S4 *f78; S7 *f7c; int f80; int f84; int f88; int f8c; int f90; int f94; S10 *f98; int f9c; int fa0; int fa4; int fa8; S9 *fac; S1 *fb0; int fb4; int fb8; S8 *fbc; short unkc0; unsigned char fc2; unsigned char fc3; int fc4; int unkc8; };
struct S9 { short f0; short f2; short f4; short f6; };
struct S10 { short f0; short f2; };
struct S11 { int unk0; int unk4; int unk8; int fc; };
struct S12 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_004117ce(int);
int fn_004118d0(int);
S1 *fn_004118e5(int);
int fn_0041e21c(S1 *, int);
S9 *fn_0041e4bd(S1 *);
S10 *fn_0041e846(S1 *);
int fn_0043b780(S1 *);
int fn_0043c942(S1 *, int);
int __stdcall fn_00484ac9(S4 *, int, int);
int __stdcall fn_00484c31(S6 *, S4 *, S7 *);
int __stdcall fn_00484c3d(S7 *, int, int);
int __stdcall fn_00484d0f(int, S8 *);

void fn_00425f10(S2 *p1, int p2)
{
    int v0;
    S3 loc300;
    S4 loc284;
    S5 loc268;
    S4 loc252;
    S6 loc236;
    S7 loc220;
    S8 loc204;

    loc204.fc3 = 0;
    loc204.fc2 = 0;
    loc204.fbc = &loc204;
    fn_00484d0f(p1->f28->f1c, loc204.fbc);
    memcpy((void *)&loc220, (void *)&loc204, 0x10);
    loc204.fb8 = -(loc220.fc - loc220.f4) / 0xa;
    loc204.fb4 = -(loc220.f8 - loc220.f0) / 0xa;
    fn_00484c3d(&loc220, loc204.fb4, loc204.fb8);
    loc204.fc4 = fn_004117ce((int)p1 + 0x10);
    if (!loc204.fc4) {
        goto L0042622a;
    }
    do {
        if (!loc204.fc2) {
            goto L00425fbe;
        }
        if (loc204.fc3 != 0) {
            goto L0042622a;
        }
L00425fbe:
        loc204.fb0 = fn_004118e5(loc204.fc4);
        loc204.fac = fn_0041e4bd(loc204.fb0);
        loc204.fa8 = loc204.fac->f4;
        loc204.fa4 = loc204.fac->f6;
        loc204.fa0 = loc204.fac->f0;
        loc204.f9c = loc204.fac->f2;
        loc268.f0 = loc204.f9c;
        loc268.f4 = loc204.fa0;
        loc268.f8 = loc204.fa4;
        loc268.fc = loc204.fa8;
        memcpy((void *)&loc252, (void *)&loc268, 0x10);
        loc204.f98 = fn_0041e846(loc204.fb0);
        loc204.f94 = loc204.f98->f0;
        loc204.f90 = loc204.f98->f2;
        loc204.f88 = loc204.f90;
        loc204.f8c = loc204.f94;
        loc204.f80 = loc204.f88;
        loc204.f84 = loc204.f8c;
        fn_00484ac9(&loc252, loc204.f80, loc204.f84);
        loc204.f7c = &loc220;
        loc204.f78 = &loc252;
        if (fn_00484c31(&loc236, loc204.f78, loc204.f7c)) {
            loc204.fc2 = 1;
        }
        loc204.f74 = fn_0041e4bd(loc204.fb0);
        loc204.f70 = loc204.f74->f4;
        loc204.f6c = loc204.f74->f6;
        loc204.f68 = loc204.f74->f0;
        loc204.f64 = loc204.f74->f2;
        loc300.f0 = loc204.f64;
        loc300.f4 = loc204.f68;
        loc300.f8 = loc204.f6c;
        loc300.fc = loc204.f70;
        memcpy((void *)&loc284, (void *)&loc300, 0x10);
        loc204.f60 = fn_0041e846(loc204.fb0);
        loc204.f5c = loc204.f60->f0;
        loc204.f58 = loc204.f60->f2;
        loc204.f50 = loc204.f58;
        loc204.f54 = loc204.f5c;
        loc204.f48 = loc204.f50;
        loc204.f4c = loc204.f54;
        loc204.f44 = (short)p2;
        loc204.f40 = (short)v0;
        loc204.f38 = loc204.f40;
        loc204.f3c = loc204.f44;
        loc204.f30 = loc204.f38;
        loc204.f34 = loc204.f3c;
        loc204.f2c = loc204.f34 + loc204.f4c;
        loc204.f28 = loc204.f30 + loc204.f48;
        loc204.f20 = loc204.f28;
        loc204.f24 = loc204.f2c;
        fn_00484ac9(&loc284, loc204.f20, loc204.f24);
        loc204.f1c = &loc220;
        loc204.f18 = &loc284;
        if (!fn_00484c31(&loc236, loc204.f18, loc204.f1c)) {
            goto L00426214;
        }
        loc204.fc3 = 1;
L00426214:
        loc204.fc4 = fn_004118d0(loc204.fc4);
    } while (loc204.fc4 != 0);
L0042622a:
    if (!loc204.fc2) {
        goto L0042623a;
    }
    if (!loc204.fc3) {
        goto L0042630d;
    }
L0042623a:
    loc204.fc4 = fn_004117ce((int)p1 + 0x10);
    if (!loc204.fc4) {
        goto L004262a7;
    }
L00426250:
    loc204.f14 = fn_004118e5(loc204.fc4);
    ((int (*)(S1 *))loc204.f14->f0->fc)(loc204.f14);
    fn_0041e21c(loc204.f14, (int)&p2);
    ((int (*)(S1 *))loc204.f14->f0->fc)(loc204.f14);
    loc204.fc4 = fn_004118d0(loc204.fc4);
    if (loc204.fc4 != 0) {
        goto L00426250;
    }
L004262a7:
    loc204.fc4 = fn_004117ce((int)p1 + 0x1a);
    if (!loc204.fc4) {
        goto L0042630d;
    }
L004262bd:
    loc204.f10 = fn_004118e5(loc204.fc4);
    fn_0043b780(loc204.f10);
    fn_0043c942(loc204.f10, p2);
    fn_0043b780(loc204.f10);
    loc204.fc4 = fn_004118d0(loc204.fc4);
    if (loc204.fc4 != 0) {
        goto L004262bd;
    }
L0042630d:
    ;
}

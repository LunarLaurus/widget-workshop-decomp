// OPEN: not yet the target's code. DISTANCE order=29 size=80 slots=194 regs_local=4 regs_eval=0 bytes=885
// 0x004186f9 OPEN flags=-3 -r- -O1 -Ov size=1001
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
typedef struct S10 S10;
typedef struct S11 S11;
struct S1 { S10 *f0; int f4; };
struct S2 { int f0; int f4; int f8; };
struct S3 { int f0; int f4; int f8; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
struct S5 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; };
struct S6 { S11 *f0; short f4; short f6; short f8; short fa; short fc; short fe; short f10; short f12; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; short unk2c; int f2e; short unk32; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; short unk4c; int f4e; int f52; };
struct S7 { int f0; int f4; int f8; int fc; };
struct S8 { int f0; int f4; int f8; int fc; short unk10; unsigned short f12; int f14; int f18; int f1c; int f20; S3 *f24; S2 *f28; short unk2c; unsigned short f2e; int f30; int f34; S8 *f38; int f3c; int f40; S7 *f44; int f48; int f4c; int f50; int f54; int f58; S9 *f5c; int f60; int f64; int f68; int f6c; S9 *f70; int f74; S1 *f78; int unk7c; };
struct S9 { int unk0; int f4; };
struct S10 { int unk0[11]; int f2c; int f30; int unk34[15]; int f70; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_004109a9(int);
int fn_00418c05(S6 *, int);
S9 *__stdcall fn_004783ee(int);
int fn_0047869b(S1 *, int);
int fn_004786ff(S1 *, int);
int __stdcall fn_00479b3f(int);
int __stdcall fn_00484883(int, int);
int __stdcall fn_00484b47(int, int, int, int);
int __stdcall fn_00484b77(int, int);
int __stdcall fn_00484c2b(int, int, int);
int __stdcall fn_00484ccd(int);
int __stdcall fn_00484f07(int, int, int, int, int, int, int);
int __stdcall fn_00484f19(int, int, int, int, int);

int fn_004186f9(S6 *p1, short p2)
{
    S4 loc200;
    S5 loc184;
    S7 loc144;
    S8 loc128;

L004186f9:
    loc128.f78 = (S1 *)(p1->f2e + 0x438);
    loc128.f74 = ((int (*)(S1 *, int))loc128.f78->f0->f2c)(loc128.f78, 8);
    loc128.f70 = fn_004783ee(fn_00484ccd(p1->f0->f1c));
    loc128.f64 = p1->f0->f1c;
    loc128.f60 = loc128.f70->f4;
    loc128.f68 = fn_00484b47(p1->f0->f1c, 0x136, loc128.f60, loc128.f64);
    loc128.f6c = fn_00479b3f(loc128.f68);
    loc128.f5c = loc128.f70;
    fn_00484b77(p1->f0->f1c, loc128.f5c->f4);
    loc128.f58 = fn_004786ff(loc128.f78, loc128.f6c);
    loc128.f54 = p1->f8;
    loc128.f50 = p1->fa;
    loc128.f4c = p1->f4;
    loc128.f48 = p1->f6;
    loc128.f0 = loc128.f48;
    loc128.f4 = loc128.f4c;
    loc128.f8 = loc128.f50;
    loc128.fc = loc128.f54;
    memcpy((void *)&loc144, (void *)&loc128, 0x10);
    loc144.fc += 1;
    loc144.f8 += 1;
    loc128.f44 = &loc144;
    fn_00484f19(loc128.f78->f4, loc128.f44->f0, loc128.f44->f4, loc128.f44->f8, loc128.f44->fc);
    ((int (*)(S1 *, int))loc128.f78->f0->f2c)(loc128.f78, 0);
    loc128.fc -= 0;
    loc128.f3c = 0x14;
    loc128.f40 = 0x14;
    loc128.f38 = &loc128;
    fn_00484f07(loc128.f78->f4, loc128.f38->f0, loc128.f38->f4, loc128.f38->f8, loc128.f38->fc, loc128.f3c, loc128.f40);
    loc128.f34 = ((int (*)(S1 *, int))loc128.f78->f0->f30)(loc128.f78, (int)p1 + 0x56);
    if ((unsigned short)(p2 - 1) < 0) {
        goto L0041889a;
    }
L00418896:
    if (!(p2 - 1)) {
        goto L004188ed;
    }
L00418898:
    goto L004188ed;
L0041889a:
    loc128.f30 = fn_004109a9((int)p1 + 0x14);
    loc128.f28 = (S2 *)((int)p1 + 0x14);
    loc184.f1c = loc128.f28->f0;
    loc184.f20 = loc128.f28->f4;
    loc184.f24 = loc128.f28->f8;
    loc128.f2e = (short)fn_00484883(loc184.f1c, loc184.f20);
    goto L0041893e;
L004188ed:
    loc128.f30 = fn_004109a9((int)p1 + 0x20);
    loc128.f24 = (S3 *)((int)p1 + 0x20);
    loc184.f10 = loc128.f24->f0;
    loc184.f14 = loc128.f24->f4;
    loc184.f18 = loc128.f24->f8;
    loc128.f2e = (short)fn_00484883(loc184.f10, loc184.f14);
L0041893e:
    loc128.f20 = p1->f10;
    loc128.f1c = p1->f12;
    loc128.f18 = p1->fc;
    loc128.f14 = p1->fe;
    loc184.f0 = loc128.f14;
    loc184.f4 = loc128.f18;
    loc184.f8 = loc128.f1c;
    loc184.fc = loc128.f20;
    memcpy((void *)&loc200, (void *)&loc184, 0x10);
    loc200.fc += 0x64;
    loc128.f12 = (short)((int (*)(S1 *, int, int, S4 *, int))loc128.f78->f0->f70)(loc128.f78, loc128.f30, loc128.f2e, &loc200, 0xc10);
    if (loc128.f12 <= (loc184.fc - loc184.f4)) {
        goto L004189f3;
    }
L004189de:
    ((int (*)(S1 *, int))loc128.f78->f0->f30)(loc128.f78, (int)p1 + 0x5e);
L004189f3:
    loc128.f12 = (short)((int (*)(S1 *, int, int, S4 *, int))loc128.f78->f0->f70)(loc128.f78, loc128.f30, loc128.f2e, &loc200, 0xc10);
    if (loc128.f12 <= (loc184.fc - loc184.f4)) {
        goto L00418a42;
    }
L00418a2d:
    ((int (*)(S1 *, int))loc128.f78->f0->f30)(loc128.f78, (int)p1 + 0x66);
L00418a42:
    ((int (*)(S1 *, int))loc128.f78->f0->f2c)(loc128.f78, 5);
    ((int (*)(S1 *, int))loc128.f78->f0->f2c)(loc128.f78, 7);
    ((int (*)(S1 *, int, int, S5 *, int))loc128.f78->f0->f70)(loc128.f78, loc128.f30, loc128.f2e, &loc184, 0x810);
    ((int (*)(S1 *, int))loc128.f78->f0->f30)(loc128.f78, loc128.f34);
    fn_0047869b(loc128.f78, loc128.f74);
    fn_004786ff(loc128.f78, loc128.f58);
    fn_00418c05(p1, 0);
    fn_00484c2b(p1->f4e, 0, 0);
    return fn_00484c2b(p1->f52, 0, 0);
}

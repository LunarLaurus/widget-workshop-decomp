// OPEN: not yet the target's code. DISTANCE order=61 size=165 slots=111 regs_local=1 regs_eval=5 bytes=536
// 0x0042e0ff OPEN flags=-3 -r- -O1 -Ov size=609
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
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int f0; };
struct S3 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; S5 *f2c; int f30; };
struct S4 { int unk0; int unk4; int unk8; int unkc; unsigned short f10; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S6 *f18; };
struct S6 { int f0; int f4; int f8; int fc; };
struct S7 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; S4 *f3c; int f40; short unk44; unsigned short f46; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; unsigned short f64; unsigned short f66; S8 *f68; short f6c; short f6e; int f70; int unk74; int unk78; int unk7c; unsigned short f80; short unk82; int unk84; int unk88; int unk8c; S4 *f90; int unk94; };
struct S8 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; };
extern int g_00493df8;
extern int g_004a2864;
int fn_0042e0e4(int, int);
S8 *fn_00432229(int, short);
int fn_004618b8(int, int, S4 *);
int fn_00461d92(int, int, short);
int fn_0047dacc(void);
S4 *fn_004828e0(int);

int fn_0042e0ff(S3 *p1, short p2)
{
    S4 *v0;
    S5 *v1;
    S6 *v2;
    int v3;
    S5 *v4;
    S6 *v5;
    int v6;
    int v7;
    int v8;
    int v11;
    int v12;
    S4 *v13;
    int v14;
    S7 loc152;

    fn_0047dacc();
    if (p1->f30 == -1) {
        p1->f30 = p1->f2c->f18->f8 - p1->f2c->f18->f0;
    }
    loc152.f68 = fn_00432229(g_004a2864, p2);
    loc152.f66 = loc152.f68->f4 - loc152.f68->f0;
    loc152.f64 = loc152.f68->f6 - loc152.f68->f2;
    loc152.f6e = loc152.f64;
    loc152.f6c = loc152.f66;
    loc152.f58 = loc152.f6c;
    loc152.f54 = loc152.f6e;
    loc152.f4c = loc152.f54;
    loc152.f50 = loc152.f58;
    loc152.f5c = loc152.f4c;
    loc152.f60 = loc152.f50;
    loc152.f48 = loc152.f5c + 3;
    if (p1->f30 < loc152.f48) {
        v14 = 0;
    } else {
        p1->f30 -= loc152.f48;
        loc152.f46 = p2;
        loc152.f40 = p1->fc;
        fn_00461d92((int)p1 + 4, loc152.f40, loc152.f46);
        v0 = fn_004828e0(0x12);
        loc152.f90 = v0;
        if (v0) {
            loc152.f80 = 0x14;
            loc152.f34 = loc152.f5c;
            loc152.f38 = loc152.f60;
            v1 = p1->f2c;
            v2 = v1->f18;
            v3 = v2->fc;
            v4 = p1->f2c;
            v5 = v4->f18;
            v6 = v3 - v5->f4;
            v7 = v6 - loc152.f60;
            v8 = v7 >> 1;
            if (v8 >= 0) {
            } else {
                v8 = v8 + 0;
            }
            loc152.f30 = v8;
            loc152.f28 = 0;
            loc152.f2c = loc152.f30;
            v11 = loc152.f28;
            loc152.f0 = v11;
            loc152.f8 = v11 + loc152.f34;
            v12 = loc152.f2c;
            loc152.f4 = v12;
            loc152.fc = v12 + loc152.f38;
            memcpy((void *)loc152.f90, (void *)&loc152, 0x10);
            loc152.f90->f10 = -1;
            loc152.f80 = 8;
            v13 = loc152.f90;
        } else {
            v13 = loc152.f90;
        }
        loc152.f3c = v13;
        loc152.f24 = p1->f20;
        fn_004618b8((int)p1 + 0x18, loc152.f24, loc152.f3c);
        loc152.f20 = (p1->fc * 3 + p1->f30) / (p1->fc + 1);
        loc152.f1c = 0;
        loc152.f18 = loc152.f20;
        goto L0042e340;
        do {
            loc152.f14 = loc152.f1c;
            fn_0042e0e4(((int *)p1->f1c)[loc152.f14], loc152.f18);
            loc152.f10 = loc152.f1c;
            loc152.f18 += ((S1 *)((int *)p1->f1c)[loc152.f10])->f8 - ((S2 *)((int *)p1->f1c)[loc152.f10])->f0 + loc152.f20;
            loc152.f1c += 1;
L0042e340:
            ;
        } while (loc152.f1c < p1->fc);
    }
    return v14;
}

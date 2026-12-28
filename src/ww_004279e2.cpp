// OPEN: not yet the target's code. DISTANCE order=12 size=1 slots=28 regs_local=0 regs_eval=12 bytes=241
// 0x004279e2 OPEN flags=-3 -r- -O1 -Ov size=317
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int f8; int fc; int unk10; int f14; int f18; };
struct S2 { unsigned short f0; unsigned short f2; int f4; int f8; int fc; int f10; short f14; short f16; unsigned short f18; unsigned short f1a; unsigned short f1c; unsigned short f1e; int f20; int f24; S4 *f28; };
struct S3 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int unk38; };
struct S4 { unsigned short f0; unsigned short f2; };
extern int g_004a2848;
int fn_0041e1d3(int, S2 *);
S4 *fn_0041e846(int);
int fn_004234b8(int, int);
int fn_00428002(int);
int fn_00428033(int);
int fn_00428064(int);

int fn_004279e2(S1 *p1, int p2, int p3)
{
    S3 loc60;
    S2 loc104;

    loc60.f30 = p1->f8;
    loc60.f34 = p1->fc;
    loc60.f28 = loc60.f30;
    loc60.f2c = loc60.f34;
    loc60.f20 = p2;
    loc60.f24 = p3;
    loc60.f18 = loc60.f20;
    loc60.f1c = loc60.f24;
    loc60.f14 = loc60.f1c - loc60.f2c;
    loc60.f10 = loc60.f18 - loc60.f28;
    loc60.f8 = loc60.f10;
    loc60.fc = loc60.f14;
    loc60.f0 = loc60.f8;
    loc60.f4 = loc60.fc;
    p2 = loc60.f0;
    p3 = loc60.f4;
    fn_00428033(p1->f18);
    loc104.f28 = fn_0041e846(p1->f14);
    loc104.f20 = p2;
    loc104.f24 = p3;
    loc104.f1e = *(short *)((char *)&loc104 + 32);
    loc104.f1c = *(short *)((char *)&loc104 + 36);
    loc104.f1a = loc104.f1c - loc104.f28->f0;
    loc104.f18 = loc104.f1e - loc104.f28->f2;
    loc104.f16 = loc104.f18;
    loc104.f14 = loc104.f1a;
    loc104.f10 = loc104.f14;
    loc104.fc = loc104.f16;
    loc104.f4 = loc104.fc;
    loc104.f8 = loc104.f10;
    loc104.f2 = *(short *)((char *)&loc104 + 4);
    loc104.f0 = *(short *)((char *)&loc104 + 8);
    fn_0041e1d3(p1->f14, &loc104);
    fn_00428002(p1->f18);
    fn_00428064(p1->f18);
    return fn_004234b8(g_004a2848, 2);
}

// OPEN: not yet the target's code. DISTANCE order=25 size=27 slots=133 regs_local=0 regs_eval=0 bytes=610
// 0x00426878 OPEN flags=-3 -r- -O1 -Ov size=796
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0[11]; char unk2c; short f2d; short f2f; short f31; short f33; char unk35; short unk36; short unk38; char unk3a; int f3b; };
struct S2 { int f0; int f4; int f8; int fc; S2 *f10; int f14; int f18; int f1c; int f20; };
struct S3 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; };
struct S4 { int f0; short unk4; unsigned short f6; int f8; short unkc; short fe; int f10; int f14; short unk18; unsigned char f1a; unsigned char f1b; unsigned short f1c; unsigned short f1e; };
struct S5 { unsigned short f0; unsigned short f2; int f4; int unk8; int unkc; int unk10; unsigned short f14; short unk16; int unk18; int unk1c; int unk20; };
struct S6 { int f0; int f4; int f8; int fc; int f10; int unk14; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S8 { int f0; };
extern int g_0049329c;
extern int g_004934ec;
extern int g_00493594;
extern int g_004935a8;
extern S7 *g_004a2944;
extern int g_004a2d60;
extern S8 *g_004a4330;
int fn_0041195a(int, int, int, int, int);
int fn_00415208(void);
int fn_004153ac(S5 *);
int fn_0041cf6a(int, short);
int fn_0041cf7e(int);
int fn_0041e1d3(int, S3 *);
int fn_004234b8(S1 *, int);
int fn_00425e44(S4 *, S1 *, int);
int fn_00427cc9(S6 *, int);
int fn_00427e91(S6 *, int, short);
int fn_00428002(S6 *);
int fn_00428033(S6 *);
int fn_00428064(S6 *);
int fn_004361a2(S6 *);
int fn_00439d44(int, int);
int fn_0043a976(int, int, short);
int fn_0043d0a9(int);
int fn_004402cc(int, int);
int fn_00440352(int);
int fn_0044073f(int);
int fn_0044081d(void);
int fn_0047dacc(void);
int __stdcall fn_00484c2b(int, S2 *, int);
int __stdcall fn_00484cfd(int);

int fn_00426878(S1 *p1, int p2)
{
    int v0;
    S2 loc136;
    S3 loc100;
    S4 loc92;
    S5 loc60;
    S6 loc24;

L00426878:
    fn_0047dacc();
    loc60.f2 = 0;
    loc60.f0 = 0;
    loc92.f1e = 0;
    loc92.f1c = 0;
    loc92.f1b = 0;
    loc92.f1a = 0;
    *(int *)&loc60 = p2;
    *(int *)((char *)&loc92 + 28) = *(int *)&loc60;
    loc92.f14 = *(int *)&loc60;
    fn_004234b8(p1, 1);
    loc92.f10 = p1->f3b;
    loc60.f14 = 8;
    loc24.f0 = (int)&g_004934ec;
    loc24.f4 = 0;
    loc24.f8 = 0;
    loc24.fc = 0;
    loc24.f10 = 1;
    g_004a4330->f0 += 1;
    loc24.f0 = (int)&g_00493594;
    g_004a4330->f0 += 1;
    loc24.f0 = (int)&g_004935a8;
    g_004a4330->f0 += 1;
    fn_00427cc9(&loc24, loc92.f10);
    loc92.fe = 0;
    goto L0042697f;
L00426930:
    loc92.f8 = fn_0043d0a9(fn_0041cf6a(loc92.f10, loc92.fe));
    if (!loc92.f8) {
        goto L0042697b;
    }
L00426950:
    loc92.f6 = (short)fn_0043a976(loc92.f8, loc92.f10, loc92.fe);
    fn_00427e91(&loc24, loc92.f8, loc92.f6);
L0042697b:
    loc92.fe += 1;
L0042697f:
    if ((unsigned short)(short)fn_0041cf7e(loc92.f10) > loc92.fe) {
        goto L00426930;
    }
L00426993:
    fn_004234b8(p1, -1);
    fn_00428002(&loc24);
    fn_00439d44((int)&g_004a2d60, 3);
    goto L00426b21;
L004269be:
    fn_004153ac(&loc60);
    fn_00425e44(&loc92, p1, *(int *)&loc60);
    *(int *)&loc60 = loc92.f0;
    if (loc60.f2 != loc92.f1e) {
        goto L004269fe;
    }
L004269f0:
    if (loc60.f0 != loc92.f1c) {
        goto L004269fe;
    }
L004269fa:
    v0 = 0;
    goto L00426a03;
L004269fe:
    v0 = 1;
L00426a03:
    if (!v0) {
        goto L00426afb;
    }
L00426a0b:
    if (loc92.f1b != 0) {
        goto L00426a24;
    }
L00426a11:
    loc92.f1b = 1;
    fn_004402cc(0x85, 0);
L00426a24:
    fn_00428033(&loc24);
    loc100.f6 = loc60.f0 - loc92.f1c;
    loc100.f4 = loc60.f2 - loc92.f1e;
    loc100.f2 = loc100.f4;
    loc100.f0 = loc100.f6;
    fn_0041e1d3(loc92.f10, &loc100);
    fn_00428002(&loc24);
    fn_00428064(&loc24);
    loc136.f20 = p1->f31;
    loc136.f1c = p1->f33;
    loc136.f18 = p1->f2d;
    loc136.f14 = p1->f2f;
    loc136.f0 = loc136.f14;
    loc136.f4 = loc136.f18;
    loc136.f8 = loc136.f1c;
    loc136.fc = loc136.f20;
    loc136.f10 = &loc136;
    fn_00484c2b(g_004a2944->f1c, loc136.f10, 1);
    fn_00484cfd(g_004a2944->f1c);
    fn_0041195a((int)p1 + 0x2d, 0, 0, 0, 0);
L00426afb:
    if (!loc92.f1b) {
        goto L00426b16;
    }
L00426b01:
    if (loc92.f1a != 0) {
        goto L00426b16;
    }
L00426b07:
    fn_0044073f(0x96);
    loc92.f1a = 1;
L00426b16:
    *(int *)((char *)&loc92 + 28) = *(int *)&loc60;
    fn_0044081d();
L00426b21:
    if (fn_00415208() != 0) {
        goto L004269be;
    }
L00426b2e:
    if (!loc92.f1a) {
        goto L00426b3f;
    }
L00426b34:
    fn_00440352(0x96);
L00426b3f:
    if (!loc92.f1b) {
        goto L00426b54;
    }
L00426b45:
    fn_004402cc(0x86, 0);
L00426b54:
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    loc24.f0 = (int)&g_004934ec;
    fn_004361a2(&loc24);
    fn_004234b8(p1, 0);
    return loc60.f4;
}

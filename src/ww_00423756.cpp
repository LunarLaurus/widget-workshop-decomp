// OPEN: not yet the target's code. DISTANCE order=18 size=29 slots=18 regs_local=0 regs_eval=0 bytes=144
// 0x00423756 OPEN flags=-3 -r- -O1 -Ov size=263
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; S1 *f10; S1 *f14; int f18; int unk1c; int unk20; int unk24; unsigned short f28; short unk2a; int unk2c; int unk30; int unk34; int unk38; int unk3c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { int unk0[53]; int fd4; };
struct S4 { int f0; };
extern int g_004930a0;
extern unsigned short g_00493dde;
extern S2 *g_004a2944;
extern S3 *g_004a3624;
extern S4 *g_004a4330;
int fn_00423dc4(int, int, short, char);
int fn_00423e3f(int, int, short, char);
int __stdcall fn_0047260b(int);
int fn_0047dacc(void);
int __stdcall fn_004849df(S1 *);
int fn_00484af3(void);
int __stdcall fn_00484b41(int);
int __stdcall fn_00484cd9(int, S1 *);
int __stdcall fn_00484d0f(int, S1 *);

int fn_00423756(int p1, int p2, short p3, char p4)
{
    S1 loc64;

L00423756:
    fn_0047dacc();
    if ((unsigned short)(g_00493dde - 1) < 0) {
        goto L00423833;
    }
L00423776:
    if (g_00493dde - 1) {
        goto L00423850;
    }
L0042377c:
    loc64.f28 = 8;
    loc64.f14 = &loc64;
    fn_00484d0f(g_004a2944->f1c, loc64.f14);
    loc64.f10 = &loc64;
    fn_00484cd9(g_004a2944->f1c, loc64.f10);
    fn_00484cd9(g_004a2944->f1c, (S1 *)((int)loc64.f10 + 8));
    fn_004849df(&loc64);
    fn_0047260b(fn_00484b41(g_004a2944->f1c));
    g_004a3624->fd4 = 0;
    g_004a4330->f0 += 1;
    fn_00423dc4(p1, p2, p3, p4);
    g_004a4330->f0 -= 1;
    fn_004849df(0);
    fn_00484af3();
    g_004a3624->fd4 = 1;
    goto L00423850;
L00423833:
    fn_00423e3f(p1, p2, p3, p4);
L00423850:
    return loc64.f18;
}

// OPEN: not yet the target's code. DISTANCE order=55 size=49 slots=231 regs_local=0 regs_eval=0 bytes=1105
// 0x004165a7 OPEN flags=-3 -r- -O1 -Ov size=1593
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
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
typedef struct S13 S13;
typedef struct S14 S14;
struct S1 { int unk0[64]; short unk100; unsigned char f102; };
struct S2 { int f0; short f4; short f6; unsigned char f8; };
struct S3 { unsigned short f0; };
struct S4 { int f0; unsigned short f4; unsigned short f6; unsigned char f8; };
struct S5 { int f0; int f4; int f8; int fc; int f10; int f14; };
struct S6 { int f0; int unk4[64]; };
struct S7 { int f0; int unk4[63]; };
struct S8 { int f0; int unk4[63]; };
struct S9 { int unk0[64]; S3 *f100; S4 *f104; S2 *f108; short unk10c; unsigned short f10e; int f110; int f114; int f118; int f11c; char unk120; };
struct S10 { short unk0; char unk2; int f3; char unk7; int unk8; int unkc; short unk10; char unk12; unsigned short f13; char unk15; short unk16; int unk18; int unk1c; short unk20; char unk22; };
struct S11 { int f0; int unk4[27]; };
struct S12 { int f0; int unk4; int unk8; int unkc; int unk10; };
struct S13 { int f0; };
struct S14 { S6 *f0; };
extern int g_004909a8;
extern int g_00490fd2;
extern int g_00491321;
extern int g_00491326;
extern int g_00491377;
extern int g_0049137c;
extern int g_004913a0;
extern int g_004913bd;
extern int g_004913c1;
extern int g_004a2848;
extern int g_004a2858;
extern int g_004a2d60;
extern S13 *g_004a4330;
extern S14 *g_004a4740;
int fn_0041082a(S5 *, short, short, int);
int fn_004109a9(S5 *);
int fn_0041218a(S11 *, int, int);
int fn_004121b9(S11 *, int);
int fn_00412275(S11 *);
int fn_00412297(S11 *, int, int, int, int, int);
int fn_00415854(void);
int fn_004164fc(S6 *, int, int);
int fn_0041732c(S12 *, int, int, int);
int fn_00424c45(int);
int fn_00424d0a(int, int);
int fn_004263f1(int);
int fn_0042659d(int);
char fn_00429591(int);
char fn_0042d5a3(int);
int fn_0042d5b3(int, int, S6 *);
int fn_0042d5d1(int);
int fn_00439cf7(int);
int fn_00439d19(int);
int fn_00439d44(int, int);
int fn_0043db8c(int);
int __stdcall fn_0045f99f(int, int, int);
int fn_0046c070(S12 *, int);
int fn_0046c0e5(S12 *, S6 *);
int fn_0047bca0(S6 *, S1 *);
int fn_0047bd98(int, S6 *);
int fn_0047dacc(void);
int fn_0047de64(S6 *, int);
int fn_0047de74(S6 *, S10 *, S9 *, S8 *, S7 *);
int fn_0047de7c(int);
int fn_0047e090(S6 *, S10 *, S9 *, S8 *, int);
int fn_00480180(int, int);
int fn_00482850(int);
int fn_004829b0(int);
int __stdcall fn_00484883(int, int);

int fn_004165a7(S1 *p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S5 loc1520;
    S5 loc1496;
    S6 loc1484;
    S6 loc1228;
    S7 loc968;
    S8 loc712;
    S9 loc456;
    S10 loc167;
    S11 loc132;
    S12 loc20;

L004165a7:
    fn_0047dacc();
    fn_0047de74(g_004a4740->f0, &loc167, &loc456, &loc712, &loc968);
    fn_0047e090(&loc1228, &loc167, &loc456, &loc712, (int)&g_00491321);
    if (!fn_0047de64(&loc1228, 0)) {
        goto L00416645;
    }
L00416626:
    fn_0045f99f((int)&g_00491326, 0, 0);
    v4 = loc167.f3;
    goto L00416bd9;
L00416645:
    if (fn_00429591(g_004a2848) != 0) {
        goto L00416666;
    }
L00416655:
    v4 = loc167.f3;
    goto L00416bd9;
L00416666:
    if (!fn_0042d5a3(g_004a2858)) {
        goto L0041669a;
    }
L00416676:
    fn_0042d5b3(g_004a2858, fn_0042d5d1(g_004a2858), &loc1484);
    goto L004166d2;
L0041669a:
    if (p1->f102 != 0) {
        goto L004166c0;
    }
L004166a6:
    fn_0047bca0(&loc1484, (S1 *)((int)p1 + 0x107));
    goto L004166d2;
L004166c0:
    fn_0047bca0(&loc1484, p1);
L004166d2:
    fn_0047de74(&loc1484, &loc167, &loc456, &loc712, &loc968);
    fn_0047e090(&loc1484, &loc167, &loc456, &loc712, (int)&g_00491377);
    loc167.f13 = 8;
    fn_0046c0e5(&loc20, &loc1484);
    if (fn_0041732c(&loc20, (int)&g_0049137c, (int)&g_004913a0, (int)&g_004913bd) != 0) {
        goto L00416780;
    }
L00416761:
    fn_0046c070(&loc20, 2);
    v4 = loc167.f3;
    goto L00416bd9;
L00416780:
    fn_00439cf7((int)&g_004a2d60);
    g_004a4330->f0 += 1;
    if (fn_0047bd98(loc20.f0, g_004a4740->f0) != 0) {
        goto L004167eb;
    }
L004167a8:
    fn_0045f99f((int)&g_004913c1, 0, 0);
    g_004a4330->f0 -= 1;
    fn_00439d44((int)&g_004a2d60, 0);
    fn_0046c070(&loc20, 2);
    v4 = loc167.f3;
    goto L00416bd9;
L004167eb:
    if (fn_004164fc(&loc1228, loc20.f0, 0) != 0) {
        goto L00416856;
    }
L00416803:
    fn_00415854();
    fn_00480180(loc20.f0, 0x180);
    fn_0047de7c(loc20.f0);
    g_004a4330->f0 -= 1;
    fn_00439d44((int)&g_004a2d60, 0);
    fn_0046c070(&loc20, 2);
    v4 = loc167.f3;
    goto L00416bd9;
L00416856:
    fn_00480180(loc20.f0, 0x180);
    loc167.f13 = 0x14;
    loc167.f13 = 0x20;
    fn_0041218a(&loc132, loc20.f0, 2);
    loc456.f11c = fn_00424c45(g_004a2848);
    loc456.f118 = fn_004829b0(loc456.f11c);
    fn_00424d0a(g_004a2848, loc456.f118);
    fn_00412297(&loc132, 0x3ff, 0, 1, loc456.f118, loc456.f11c);
    fn_00482850(loc456.f118);
    fn_0042659d(g_004a2848);
    loc456.f114 = 0;
    loc456.f108 = (S2 *)&g_004909a8;
    goto L00416a44;
L00416911:
    if (!loc456.f108->f8) {
        goto L00416a37;
    }
L00416921:
    loc456.f110 = loc456.f114 + 1;
    loc456.f100 = (S3 *)((int)loc456.f108 + 6);
    loc456.f104 = (S4 *)(loc456.f110 * 9 + (int)&g_004909a8);
    goto L0041698f;
L00416953:
    if (loc456.f100->f0 != loc456.f104->f6) {
        goto L00416988;
    }
L00416968:
    if (*(short *)((char *)loc456.f100 - 2) != loc456.f104->f4) {
        goto L00416988;
    }
L0041697e:
    loc456.f104->f8 = 0;
L00416988:
    loc456.f104 = (S4 *)((int)loc456.f104 + 9);
L0041698f:
    if (loc456.f104->f0 != 0x656e6f44) {
        goto L00416953;
    }
L0041699d:
    fn_0041082a(&loc1496, loc456.f108->f4, loc456.f108->f6, 0);
    loc1520.fc = loc1496.f0;
    loc1520.f10 = loc1496.f4;
    loc1520.f14 = loc1496.f8;
    v5 = fn_00484883(loc1520.fc, loc1520.f10);
    fn_00412297(&loc132, loc456.f108->f4, 0, loc456.f108->f6, fn_004109a9(&loc1496), v5);
    fn_00439d19((int)&g_004a2d60);
L00416a37:
    loc456.f114 += 1;
    loc456.f108 = (S2 *)((int)loc456.f108 + 9);
L00416a44:
    if (loc456.f108->f0 != 0x656e6f44) {
        goto L00416911;
    }
L00416a56:
    loc456.f10e = (short)fn_0043db8c(fn_004263f1(g_004a2848));
    if (!loc456.f10e) {
        goto L00416b0f;
    }
L00416a7e:
    fn_0041082a(&loc1520, 0x3ec, loc456.f10e, 0);
    v0 = loc1520.f0;
    v1 = loc1520.f4;
    v2 = loc1520.f8;
    v3 = fn_00484883(v0, v1);
    fn_00412297(&loc132, 0x3ec, 0, loc456.f10e, fn_004109a9(&loc1520), v3);
    fn_00439d19((int)&g_004a2d60);
    loc167.f13 = 0x14;
L00416b0f:
    if (fn_00412275(&loc132) != 0) {
        goto L00416b6b;
    }
L00416b1d:
    fn_00415854();
    fn_004121b9(&loc132, 2);
    g_004a4330->f0 -= 1;
    fn_00439d44((int)&g_004a2d60, 0);
    fn_0046c070(&loc20, 2);
    v4 = loc167.f3;
    goto L00416bd9;
L00416b6b:
    fn_004121b9(&loc132, 2);
    loc167.f13 = 0x14;
    loc167.f13 = 8;
L00416ba9:
    g_004a4330->f0 -= 1;
    fn_00439d44((int)&g_004a2d60, 0);
    fn_0046c070(&loc20, 2);
    v4 = loc167.f3;
L00416bd9:
    return v4;
}

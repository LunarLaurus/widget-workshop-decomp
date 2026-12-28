// OPEN: not yet the target's code. DISTANCE order=40 size=7 slots=76 regs_local=0 regs_eval=0 bytes=523
// 0x00416bf5 OPEN flags=-3 -r- -O1 -Ov size=749
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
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
struct S1 { int unk0[64]; char unk100; unsigned char f101; unsigned char f102; };
struct S2 { int f0; int unk4[63]; };
struct S3 { int f0; int unk4[63]; };
struct S4 { int f0; int unk4[63]; char unk100; };
struct S5 { unsigned char f0; char unk1; char unk2; };
struct S6 { int f0; };
struct S7 { int f0; short unk4; unsigned short f6; int f8; int unkc; int unk10; int unk14; unsigned short f18; short unk1a; int unk1c; int unk20; int unk24; };
struct S8 { int f0; int unk4[27]; };
struct S9 { int f0; int unk4; int unk8; int unkc; int unk10; };
struct S10 { int f0; };
extern int g_0049104a;
extern int g_004913f3;
extern int g_00491417;
extern int g_00491437;
extern int g_0049143b;
extern int g_004a2668;
extern int g_004a2848;
extern int g_004a2858;
extern int g_004a2864;
extern int g_004a2d60;
extern S10 *g_004a4330;
int fn_00410b24(int, int);
int fn_0041218a(S8 *, int, int);
int fn_004121b9(S8 *, int);
int fn_00412625(S8 *, int, int, int, S7 *, S6 *);
int fn_00415a3b(S1 *);
char fn_00416134(S1 *);
int fn_0041616a(S1 *);
int fn_00416ee2(S1 *);
int fn_00417092(S1 *);
int fn_00417160(S9 *, int, int, int);
int fn_00424b27(int);
int fn_0042503e(int, int, int, int);
int fn_0042d518(int);
char fn_0042d5a3(int);
int fn_004325e0(int, int);
int fn_004329e0(int);
int fn_00439cf7(int);
int fn_00439d44(int, int);
int fn_0046bfd4(S9 *);
int fn_0046c070(S9 *, int);
int fn_0047bca0(S1 *, int);
int fn_0047dacc(void);
int fn_0047de74(S1 *, S5 *, S4 *, S3 *, S2 *);
int fn_0047e090(S1 *, S5 *, S4 *, S3 *, int);

int fn_00416bf5(S1 *p1)
{
    S6 loc176;
    S2 loc948;
    S3 loc692;
    S4 loc436;
    S5 loc179;
    int v0;
    S7 loc172;
    S8 loc132;
    S9 loc20;

L00416bf5:
    fn_0047dacc();
    if (!fn_00416134(p1)) {
        goto L00416c7d;
    }
L00416c18:
    if (fn_0042d5a3(g_004a2858) != 0) {
        goto L00416c7d;
    }
L00416c28:
    loc172.f6 = (short)fn_00410b24(g_004a2668, fn_00416ee2(p1));
    if (!(loc172.f6 - 2)) {
        goto L00416c6c;
    }
L00416c54:
    if (!(loc172.f6 - 2 - 4)) {
        goto L00416c61;
    }
L00416c5a:
    if (!(loc172.f6 - 2 - 4 - 1)) {
        goto L00416c7d;
    }
L00416c5f:
    goto L00416c7d;
L00416c61:
    fn_00415a3b(p1);
    goto L00416c7d;
L00416c6c:
    v0 = loc172.f8;
    goto L00416edb;
L00416c7d:
    loc172.f18 = 8;
    fn_0046bfd4(&loc20);
    if (!fn_00417160(&loc20, (int)&g_004913f3, (int)&g_00491417, (int)&g_00491437)) {
        goto L00416ec1;
    }
L00416cb3:
    loc172.f18 = 0x14;
    loc172.f18 = 0x20;
    fn_00439cf7((int)&g_004a2d60);
    g_004a4330->f0 += 1;
    fn_0041218a(&loc132, loc20.f0, 0);
    if (!loc132.f0) {
        goto L00416d31;
    }
L00416cee:
    fn_004121b9(&loc132, 2);
    g_004a4330->f0 -= 1;
    fn_00439d44((int)&g_004a2d60, 0);
    fn_0046c070(&loc20, 2);
    v0 = loc172.f8;
    goto L00416edb;
L00416d31:
    if (fn_00412625(&loc132, 0x3ff, 0, 1, &loc172, &loc176) != 0) {
        goto L00416d9b;
    }
L00416d58:
    fn_004121b9(&loc132, 2);
    g_004a4330->f0 -= 1;
    fn_00439d44((int)&g_004a2d60, 0);
    fn_0046c070(&loc20, 2);
    v0 = loc172.f8;
    goto L00416edb;
L00416d9b:
    fn_00424b27(g_004a2848);
    fn_004329e0(g_004a2864);
    fn_0042503e(g_004a2848, loc172.f0, loc176.f0, 0);
    fn_004325e0(g_004a2864, 0);
    p1->f102 = 1;
    p1->f101 = 1;
    fn_0041616a(p1);
    fn_0047bca0(p1, loc20.f0);
    fn_0047de74(p1, &loc179, &loc436, &loc692, &loc948);
    fn_0047e090(p1, &loc179, &loc436, &loc692, (int)&g_0049143b);
    loc172.f18 = 0x14;
    fn_0042d518(g_004a2858);
    fn_00417092(p1);
    fn_004121b9(&loc132, 2);
    g_004a4330->f0 -= 1;
    fn_00439d44((int)&g_004a2d60, 0);
    loc172.f18 = 8;
L00416ec1:
    fn_0046c070(&loc20, 2);
    v0 = loc172.f8;
L00416edb:
    return v0;
}

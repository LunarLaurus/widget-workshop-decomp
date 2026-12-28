// OPEN: not yet the target's code. DISTANCE order=56 size=39 slots=95 regs_local=0 regs_eval=4 bytes=323
// 0x00427cc9 OPEN flags=-3 -r- -O1 -Ov size=456
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S5 *f0; int unk4; int unk8; char unkc; unsigned char fd; };
struct S2 { int f0; int f4; int f8; S1 *fc; };
struct S3 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; int f8; S1 *fc; S2 *f10; int f14; int unk18; int unk1c; int unk20; unsigned short f24; short unk26; int unk28; int unk2c; int unk30; S2 *f34; int unk38; int unk3c; };
struct S4 { int f0; };
struct S5 { int unk0; int unk4; int unk8; int fc; };
extern int g_004933fc;
extern int g_00493540;
extern int g_00493554;
extern int g_00493574;
extern int g_004957a8;
extern S4 *g_004a4330;
int fn_0041195a(S3 *, int, int, int, int);
int fn_00411a0f(S3 *, int);
int fn_0041e4bd(S1 *);
int fn_00435ee8(int, S2 *, int, int);
int fn_00436dd4(int, int, int);
int fn_00436e58(int, int, int);
int fn_0047dacc(void);
S2 *fn_004828e0(int);

int fn_00427cc9(int p1, S1 *p2)
{
    S2 *v0;
    unsigned short v1;
    unsigned short v2;
    short v3;
    short v4;
    int v5;
    int v6;
    int v7;
    int v8;
    S2 *v9;
    S3 loc64;

L00427cc9:
    fn_0047dacc();
    loc64.f24 = 8;
    v0 = fn_004828e0(0x45c);
    loc64.f34 = v0;
    if (!v0) {
        goto L00427e50;
    }
L00427cf8:
    loc64.f24 = 0x20;
    loc64.fc = p2;
    loc64.f34->f0 = (int)&g_004957a8;
    loc64.f34->f4 = 0;
    loc64.f34->f8 = 0;
    g_004a4330->f0 += 1;
    loc64.f34->f0 = (int)&g_00493540;
    g_004a4330->f0 += 1;
    loc64.f34->f0 = (int)&g_00493554;
    g_004a4330->f0 += 1;
    loc64.f34->f0 = (int)&g_00493574;
    loc64.f34->fc = loc64.fc;
    fn_00436dd4((int)loc64.f34 + 0x10, 1, 1);
    loc64.f8 = fn_0041e4bd(loc64.f34->fc);
    fn_00411a0f(&loc64, loc64.f8);
    fn_0041195a(&loc64, loc64.f2 - 1, loc64.f0 - 1, loc64.f6 + 1, loc64.f4 + 1);
    v1 = loc64.f4 - loc64.f0;
    v2 = loc64.f6 - loc64.f2;
    v3 = v2;
    v4 = v1;
    v5 = v4;
    v6 = v3;
    v7 = v6;
    v8 = v5;
    fn_00436e58((int)loc64.f34 + 0x10, v7, v8);
    ((int (*)(S1 *))loc64.f34->fc->f0->fc)(loc64.f34->fc);
    loc64.f34->fc->fd = 0;
    g_004a4330->f0 += 1;
    g_004a4330->f0 -= 0xa;
    loc64.f24 = 0x14;
    v9 = loc64.f34;
    goto L00427e53;
L00427e50:
    v9 = loc64.f34;
L00427e53:
    loc64.f10 = v9;
    fn_00435ee8(p1, loc64.f10, 0, 0);
    loc64.f24 = 0;
L00427e81:
    return loc64.f14;
}

// OPEN: not yet the target's code. DISTANCE order=48 size=39 slots=79 regs_local=0 regs_eval=4 bytes=267
// 0x004280f5 OPEN flags=-3 -r- -O1 -Ov size=394
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; unsigned char f8; };
struct S2 { int f0; int f4; int f8; S1 *fc; };
struct S3 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; S1 *f8; S2 *fc; int f10; int unk14; int unk18; int unk1c; unsigned short f20; short unk22; int unk24; int unk28; int unk2c; S2 *f30; int unk34; int unk38; };
struct S4 { int f0; };
extern int g_004934b4;
extern int g_00493500;
extern int g_00493540;
extern int g_00493554;
extern int g_004957a8;
extern S4 *g_004a4330;
int fn_00435ee8(int, S2 *, int, int);
int fn_00436dd4(int, int, int);
int fn_00436e58(int, int, int);
int fn_0043cef9(S3 *);
int fn_0043cf14(S1 *);
int fn_0047dacc(void);
S2 *fn_004828e0(int);

int fn_004280f5(int p1, S1 *p2)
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
    S3 loc60;

L004280f5:
    fn_0047dacc();
    loc60.f20 = 8;
    v0 = fn_004828e0(0x45c);
    loc60.f30 = v0;
    if (!v0) {
        goto L0042823e;
    }
L00428124:
    loc60.f20 = 0x20;
    loc60.f8 = p2;
    loc60.f30->f0 = (int)&g_004957a8;
    loc60.f30->f4 = 0;
    loc60.f30->f8 = 0;
    g_004a4330->f0 += 1;
    loc60.f30->f0 = (int)&g_00493540;
    g_004a4330->f0 += 1;
    loc60.f30->f0 = (int)&g_00493554;
    g_004a4330->f0 += 1;
    loc60.f30->f0 = (int)&g_00493500;
    loc60.f30->fc = loc60.f8;
    fn_00436dd4((int)loc60.f30 + 0x10, 1, 1);
    fn_0043cef9(&loc60);
    v1 = loc60.f4 - loc60.f0;
    v2 = loc60.f6 - loc60.f2;
    v3 = v2;
    v4 = v1;
    v5 = v4;
    v6 = v3;
    v7 = v6;
    v8 = v5;
    fn_00436e58((int)loc60.f30 + 0x10, v7, v8);
    fn_0043cf14(loc60.f30->fc);
    loc60.f30->fc->f8 = 0;
    g_004a4330->f0 += 1;
    g_004a4330->f0 -= 0xa;
    loc60.f20 = 0x14;
    v9 = loc60.f30;
    goto L00428241;
L0042823e:
    v9 = loc60.f30;
L00428241:
    loc60.fc = v9;
    fn_00435ee8(p1, loc60.fc, 0, 0);
    loc60.f20 = 0;
L0042826f:
    return loc60.f10;
}

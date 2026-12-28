// OPEN: not yet the target's code. DISTANCE order=51 size=80 slots=27 regs_local=0 regs_eval=5 bytes=326
// 0x004338e6 OPEN flags=-3 -r- -O1 -Ov size=532
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int unk4[12]; int f34; int unk38[364]; int f5e8; int unk5ec[28]; int f65c; int unk660[24]; int f6c0; int unk6c4; int unk6c8; int unk6cc; int unk6d0; int unk6d4; int unk6d8; int f6dc; int unk6e0[790]; int f1338; int f133c; int f1340; int f1344; int f1348; };
struct S2 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; int unk1c; unsigned short f20; short unk22; int unk24; int unk28; int unk2c; int f30; int unk34; int unk38; };
struct S3 { int f0; };
extern int g_00494f6d;
extern int g_004950c4;
extern int g_004950e4;
extern int g_00495100;
extern int g_00495180;
extern int g_004a2848;
extern S1 *g_004a2944;
extern S3 *g_004a4330;
int fn_00423268(int);
int fn_00423901(int, S1 *);
int fn_0042db7c(int);
int fn_0042fa33(int);
int fn_00430fb2(int);
int fn_00436dd4(int, int, int);
int fn_0046b388(int, int);
int fn_0046d31a(S1 *);
int fn_0047dacc(void);
int fn_004828e0(int);
int __stdcall fn_00484a33(int, S2 *);

S1 *fn_004338e6(S1 *p1)
{
    int v0;
    S2 loc60;

    fn_0047dacc();
    fn_0046d31a(p1);
    p1->f0 = (int)&g_00495180;
    fn_0042fa33((int)p1 + 0x34);
    p1->f34 = (int)&g_00495100;
    fn_0042db7c((int)p1 + 0x4f8);
    fn_0042db7c((int)p1 + 0x568);
    fn_0042db7c((int)p1 + 0x5d8);
    p1->f5e8 = (int)&g_004950e4;
    g_004a4330->f0 += 1;
    fn_0042db7c((int)p1 + 0x64c);
    p1->f65c = (int)&g_004950e4;
    g_004a4330->f0 += 1;
    fn_0046b388((int)p1 + 0x6c0, 0xa);
    p1->f6c0 = (int)&g_004950c4;
    p1->f6dc = 0;
    g_004a4330->f0 += 1;
    g_004a4330->f0 += 1;
    fn_00430fb2((int)p1 + 0x6e0);
    p1->f1344 = 0;
    p1->f1348 = 1;
    fn_00436dd4((int)p1 + 0x135c, 1, 1);
    loc60.f20 = 8;
    g_004a2944 = p1;
    v0 = fn_004828e0(0x56);
    loc60.f30 = v0;
    if (v0) {
        loc60.f20 = 0x20;
        fn_00423268(loc60.f30);
        g_004a4330->f0 -= 4;
        loc60.f20 = 0x14;
    }
    fn_00423901(g_004a2848, p1);
    p1->f1338 = 0;
    p1->f133c = 0x7d1;
    loc60.f0 = 0;
    loc60.f4 = 0;
    loc60.f8 = 0;
    loc60.fc = 0;
    fn_00484a33((int)p1 + 0x134c, &loc60);
    p1->f1340 = 1;
    loc60.f20 = 0;
    g_004a4330->f0 += 1;
    return p1;
}

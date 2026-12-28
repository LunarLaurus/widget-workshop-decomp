// OPEN: not yet the target's code. DISTANCE order=26 size=58 slots=20 regs_local=0 regs_eval=1 bytes=222
// 0x00423268 OPEN flags=-3 -r- -O1 -Ov size=372
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; unsigned char f2c; char unk2d; short unk2e; int unk30; char unk34; int f35; char unk39; char unk3a; int f3b; int f3f; int f43; int f47; char unk4b; short unk4c; char unk4e; int f4f; char unk53; char unk54; unsigned char f55; };
struct S2 { int f0; };
extern int g_00493004;
extern int g_0049326c;
extern int g_00498e04;
extern S1 *g_004a2848;
extern S2 *g_004a4330;
int fn_00411560(int);
int fn_0041195a(int, int, int, int, int);
int fn_004231bf(S1 *);
int fn_004236ed(S1 *, int);
int fn_0043d0c4(int, int);
int fn_00440144(int);
int fn_0047dacc(void);
int fn_004828e0(int);

S1 *fn_00423268(S1 *p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    unsigned short v5;
    int v6;

    fn_0047dacc();
    fn_004231bf(p1);
    p1->f0 = (int)&g_0049326c;
    fn_00411560((int)p1 + 0x10);
    fn_00411560((int)p1 + 0x1a);
    fn_0041195a((int)p1 + 0x2d, 0, 0, 0, 0);
    g_004a2848 = p1;
    v0 = 0;
    v1 = 0;
    v2 = 0;
    p1->f2c = 0;
    p1->f28 = 0;
    fn_0041195a((int)p1 + 8, 0, 0, 0x2d0, 0x21c);
    v3 = fn_004828e0(0x45e);
    if (v3) {
        v5 = 0x14;
        fn_0043d0c4(v3, (int)p1 + 8);
        g_004a4330->f0 -= 7;
        v5 = 8;
    }
    p1->f24 = v3;
    p1->f43 = 0;
    p1->f47 = 0;
    p1->f3b = 0;
    p1->f35 = 0;
    p1->f3f = 0;
    fn_004236ed(p1, (int)p1 + 8);
    p1->f4f = 0;
    p1->f55 = 0;
    v6 = fn_004828e0(1);
    if (v6) {
        v5 = 0x2c;
        fn_00440144(v6);
        g_004a4330->f0 -= 1;
        v5 = 0x20;
    }
    g_00498e04 = v6;
    g_004a4330->f0 += 1;
    return p1;
}

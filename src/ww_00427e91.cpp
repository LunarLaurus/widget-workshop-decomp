// OPEN: not yet the target's code. DISTANCE order=42 size=25 slots=70 regs_local=0 regs_eval=4 bytes=240
// 0x00427e91 OPEN flags=-3 -r- -O1 -Ov size=369
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int f4; int f8; short unkc; unsigned short fe; S2 *f10; int f14; int unk18; int unk1c; int unk20; unsigned short f24; short unk26; int unk28; int unk2c; int unk30; S2 *f34; int unk38; int unk3c; };
struct S2 { int f0; int f4; int f8; int fc; unsigned short f10; int f12; };
struct S3 { int unk0[10]; S5 *f28; };
struct S4 { int f0; };
struct S5 { int unk0[1239]; S6 *f135c; };
struct S6 { int f0; };
extern int g_00493458;
extern int g_00493520;
extern int g_00493540;
extern int g_00493554;
extern int g_004957a8;
extern S3 *g_004a2848;
extern S4 *g_004a4330;
int fn_00435ee8(int, S2 *, int, int);
int fn_0043aa38(int, short);
int fn_0043b780(int);
int fn_0047dacc(void);
S2 *fn_004828e0(int);
int fn_004829b0(int);

S2 *fn_00427e91(int p1, int p2, short p3)
{
    S2 *v0;
    unsigned short v1;
    S2 *v3;
    S2 *v4;
    S1 loc64;

    fn_0047dacc();
    loc64.f24 = 8;
    v0 = fn_004828e0(0x16);
    loc64.f34 = v0;
    if (!v0) {
        goto L00427faa;
    }
    loc64.f24 = 0x20;
    loc64.fe = p3;
    loc64.f8 = p2;
    loc64.f34->f0 = (int)&g_004957a8;
    loc64.f34->f4 = 0;
    loc64.f34->f8 = 0;
    g_004a4330->f0 += 1;
    loc64.f34->f0 = (int)&g_00493540;
    g_004a4330->f0 += 1;
    loc64.f34->f0 = (int)&g_00493554;
    g_004a4330->f0 += 1;
    loc64.f34->f0 = (int)&g_00493520;
    loc64.f34->fc = loc64.f8;
    loc64.f34->f10 = loc64.fe;
    ((int (*)(S1 *, int))g_004a2848->f28->f135c->f0)(&loc64, (int)g_004a2848->f28 + 0x135c);
    if (loc64.f0 <= loc64.f4) {
        goto L00427f61;
    }
    v1 = *(short *)&loc64;
    goto L00427f65;
L00427f61:
    v1 = *(short *)((char *)&loc64 + 4);
L00427f65:
    loc64.f34->f12 = fn_004829b0(v1);
    fn_0043aa38(loc64.f34->fc, loc64.f34->f10);
    g_004a4330->f0 += 1;
    g_004a4330->f0 -= 4;
    loc64.f24 = 0x14;
    v3 = loc64.f34;
    goto L00427fad;
L00427faa:
    v3 = loc64.f34;
L00427fad:
    loc64.f10 = v3;
    v4 = loc64.f10;
    fn_00435ee8(p1, v4, 0, 0);
    fn_0043b780(p2);
    return loc64.f10;
}

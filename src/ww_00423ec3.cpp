// OPEN: not yet the target's code. DISTANCE order=59 size=117 slots=255 regs_local=0 regs_eval=0 bytes=1249
// 0x00423ec3 OPEN flags=-3 -r- -O1 -Ov size=1563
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
typedef struct S15 S15;
struct S1 { S14 *f0; };
struct S2 { S15 *f0; };
struct S3 { int unk0[14]; short unk38; char unk3a; int f3b; char unk3f; int unk40; int unk44; int unk48; int unk4c; int unk50; char unk54; unsigned char f55; };
struct S4 { int f0; };
struct S5 { unsigned short f0; unsigned short f2; };
struct S6 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; S6 *f8; S13 *fc; short f10; short f12; unsigned short f14; unsigned short f16; };
struct S7 { int f0; S1 *f4; int f8; int fc; short unk10; unsigned short f12; };
struct S8 { short unk0; S1 *f2; };
struct S9 { int f0; };
struct S10 { unsigned short f0; };
struct S11 { unsigned short f0; int f2; };
struct S12 { unsigned short f0; unsigned short f2; S2 *f4; S1 *f8; int fc; int f10; int f14; int unk18; int unk1c; int unk20; unsigned short f24; short unk26; int unk28; int unk2c; int unk30; S2 *f34; S2 *f38; int unk3c; };
struct S13 { unsigned short f0; unsigned short f2; };
struct S14 { int unk0; int unk4; int unk8; int fc; };
struct S15 { int unk0; int f4; };
extern int g_004930d4;
extern int g_004a2704;
extern int g_004a270c;
extern S4 *g_004a4330;
int fn_004115a8(int, int);
int fn_0041172e(int, int);
int fn_004117ce(int);
S1 *fn_004118e5(int);
int fn_0041195a(S6 *, short, short, short, short);
int fn_00411a0f(S6 *, S6 *);
int fn_00415208(void);
int fn_004154b4(int);
int fn_00416142(int);
int fn_0041baac(S2 *, int, int);
int fn_0041c43b(S2 *, S6 *);
int fn_0041cf6a(S1 *, short);
int fn_0041cf7e(S1 *);
int fn_0041e167(S7 *, S1 *, short);
S6 *fn_0041e4bd(int);
char fn_0041e83b(int);
S13 *fn_0041e846(int);
int fn_0041eb68(int);
char fn_0041ebd7(S1 *, int, S11 *, S10 *);
char fn_0041ed78(S1 *);
int fn_004234b8(S3 *, int);
int fn_0042391d(S3 *, int);
int fn_00424778(S3 *);
int fn_0042533a(S3 *, int, S8 *);
int fn_004254ba(S3 *, S1 *);
int fn_00425bf2(S3 *, int);
int fn_00425c6d(S3 *, int);
int fn_00425e44(S5 *, S3 *, int);
int fn_00426878(S3 *, int, short);
int fn_00426b94(S3 *, int, short);
int fn_00426df7(S3 *, S1 *, short, short, S12 *);
int fn_004272f7(S3 *, S1 *, int, short, S12 *);
int fn_0043b780(S1 *);
int fn_0043c30a(S1 *, int, S9 *);
int fn_0043c470(S1 *, int);
char fn_0043c8a4(S1 *);
S1 *fn_0043ceae(int);
int fn_0043d014(int);
S1 *fn_0043d0a9(int);
char fn_0043d0b3(int);
int fn_0047dacc(void);
int fn_0047dbc4(S2 *, int);
S2 *fn_004828e0(int);
int __stdcall fn_004849df(int);

int fn_00423ec3(S3 *p1, int p2, short p3, char p4)
{
    S1 *v0;
    int v1;
    S2 *v2;
    S4 *v3;
    S2 *v4;
    S4 *v5;
    S5 loc148;
    S6 loc144;
    S6 loc136;
    S7 loc112;
    S6 loc92;
    S8 loc82;
    S9 loc76;
    S10 loc72;
    S11 loc70;
    S12 loc64;

L00423ec3:
    fn_0047dacc();
    loc64.f2 = 0;
    loc64.f0 = 0;
    fn_0041195a(&loc92, 0, 0, 0, 0);
    loc76.f0 = fn_00425c6d(p1, p2);
    loc64.f10 = fn_0042533a(p1, p2, &loc82);
    loc64.fc = fn_0042391d(p1, p2);
    loc70.f2 = 0;
    if (!loc64.fc) {
        goto L00424096;
    }
L00423f4e:
    loc64.f8 = fn_004118e5(loc64.fc);
    if (fn_004117ce((int)p1 + 0x10) == loc64.fc) {
        goto L00424008;
    }
L00423f70:
    fn_0041172e((int)p1 + 0x10, loc64.fc);
    fn_004115a8((int)p1 + 0x10, loc64.fc);
    ((int (*)(S1 *))loc64.f8->f0->fc)(loc64.f8);
    loc112.f12 = (short)fn_0041cf7e(loc64.f8);
    loc112.fc = 0;
    goto L00423ff2;
L00423fb4:
    loc112.f8 = fn_0041cf6a(loc64.f8, *(short *)((char *)&loc112 + 12));
    v0 = fn_0043d0a9(loc112.f8);
    loc112.f4 = v0;
    if (!v0) {
        goto L00423fef;
    }
L00423fd7:
    if ((short)fn_0043d014(loc112.f8) != 1) {
        goto L00423fef;
    }
L00423fe6:
    fn_0043b780(loc112.f4);
L00423fef:
    loc112.fc += 1;
L00423ff2:
    if (loc112.f12 > loc112.fc) {
        goto L00423fb4;
    }
L00423ffb:
    fn_004234b8(p1, 1);
L00424008:
    if (!fn_0041ebd7(loc64.f8, (int)&p2, &loc70, &loc72)) {
        goto L00424096;
    }
L00424023:
    fn_0041e167(&loc112, loc64.f8, loc70.f0);
    *(int *)&loc64 = loc112.f0;
    loc136.f16 = loc64.f0 - (short)p2;
    loc136.f14 = loc64.f2 - (short)v1;
    loc136.f12 = loc136.f14;
    loc136.f10 = loc136.f16;
    if ((unsigned int)(loc136.f12 * loc136.f12 + loc136.f10 * loc136.f10) > 196) {
        goto L00424096;
    }
L00424083:
    loc70.f2 = fn_0041cf6a(loc64.f8, loc70.f0);
L00424096:
    if (!loc76.f0) {
        goto L00424114;
    }
L0042409c:
    if (p4 != 0) {
        goto L00424114;
    }
L004240a2:
    if (!fn_0043c8a4(fn_0043ceae(loc76.f0))) {
        goto L004240c3;
    }
L004240b6:
    if (!p1->f55) {
        goto L004244d1;
    }
L004240c3:
    fn_00425bf2(p1, loc76.f0);
    if (!fn_00415208()) {
        goto L004244d1;
    }
L004240de:
    fn_004154b4(g_004a2704);
    fn_00416142(g_004a270c);
    fn_00426b94(p1, p2, p3);
    goto L004244d1;
L00424114:
    if (!loc70.f2) {
        goto L004241b0;
    }
L0042411e:
    if (p4 != 0) {
        goto L004241b0;
    }
L00424128:
    loc64.f8 = fn_004118e5(loc64.fc);
    fn_004254ba(p1, loc64.f8);
    if (!fn_0043d0b3(loc70.f2)) {
        goto L0042418f;
    }
L0042414f:
    if (!fn_0043c8a4(fn_0043d0a9(loc70.f2))) {
        goto L00424170;
    }
L00424163:
    if (!p1->f55) {
        goto L004244d1;
    }
L00424170:
    fn_004272f7(p1, loc64.f8, loc70.f2, loc70.f0, &loc64);
    goto L004244d1;
L0042418f:
    fn_00426df7(p1, loc64.f8, loc70.f0, loc72.f0, &loc64);
    goto L004244d1;
L004241b0:
    if (!loc64.f10) {
        goto L0042428b;
    }
L004241ba:
    if (p4 != 0) {
        goto L0042428b;
    }
L004241c4:
    loc82.f2 = fn_004118e5(loc64.f10);
    if (!fn_0043c8a4(loc82.f2)) {
        goto L004241ea;
    }
L004241dd:
    if (!p1->f55) {
        goto L004244d1;
    }
L004241ea:
    fn_0041172e((int)p1 + 0x1a, loc64.f10);
    fn_004115a8((int)p1 + 0x1a, loc64.f10);
    fn_004154b4(g_004a2704);
    fn_00416142(g_004a270c);
    fn_0043c470(loc82.f2, p2);
    fn_0043c30a(loc82.f2, p2, &loc76);
    fn_00425bf2(p1, loc76.f0);
    if (!fn_00415208()) {
        goto L004244d1;
    }
L0042426d:
    fn_00426b94(p1, p2, p3);
    goto L004244d1;
L0042428b:
    if (!loc64.fc) {
        goto L004244d1;
    }
L00424295:
    if (loc64.f10 != 0) {
        goto L004244d1;
    }
L0042429f:
    loc64.f8 = fn_004118e5(loc64.fc);
    fn_004254ba(p1, loc64.f8);
    if (!fn_0041ed78(loc64.f8)) {
        goto L004242d3;
    }
L004242c6:
    if (!p1->f55) {
        goto L004244d1;
    }
L004242d3:
    if (!p4) {
        goto L00424497;
    }
L004242dd:
    if (!fn_0041e83b(p1->f3b)) {
        goto L004244d1;
    }
L004242f1:
    fn_004849df(0);
    v2 = fn_004828e0(0x9e);
    loc64.f38 = v2;
    if (!v2) {
        goto L00424341;
    }
L0042430a:
    loc64.f24 = 0x14;
    fn_0041baac(loc64.f38, p1->f3b, fn_0041eb68(p1->f3b));
    v3 = g_004a4330;
    v3->f0 -= 0xb;
    loc64.f24 = 8;
    v4 = loc64.f38;
    goto L00424344;
L00424341:
    v4 = loc64.f38;
L00424344:
    loc64.f4 = v4;
    loc136.fc = fn_0041e846(p1->f3b);
    loc136.f8 = fn_0041e4bd(p1->f3b);
    fn_00411a0f(&loc136, loc136.f8);
    fn_0041195a(&loc136, loc136.fc->f2 + loc136.f2, loc136.fc->f0 + loc136.f0, loc136.fc->f2 + loc136.f6, loc136.fc->f0 + loc136.f4);
    fn_00411a0f(&loc144, &loc136);
    *(int *)&loc92 = *(int *)&loc144;
    *(int *)((char *)&loc92 + 4) = *(int *)((char *)&loc144 + 4);
    fn_00425e44(&loc148, p1, 0);
    fn_0041195a(&loc92, loc92.f2 - loc148.f2, loc92.f0 - loc148.f0, loc92.f6 - loc148.f2, loc92.f4 - loc148.f0);
    fn_0041c43b(loc64.f4, &loc92);
    loc64.f34 = loc64.f4;
    if (!loc64.f34) {
        goto L0042448c;
    }
L0042445b:
    v5 = g_004a4330;
    v5->f0 += fn_0047dbc4(loc64.f34, 0);
    loc64.f24 = 0x2c;
    ((int (*)(S2 *, int))loc64.f34->f0->f4)(loc64.f34, 3);
    loc64.f24 = 0x20;
L0042448c:
    fn_00424778(p1);
    goto L004244d1;
L00424497:
    if (!fn_00415208()) {
        goto L004244d1;
    }
L004244a0:
    fn_004154b4(g_004a2704);
    fn_00416142(g_004a270c);
    fn_00426878(p1, p2, p3);
L004244d1:
    return loc64.f14;
}

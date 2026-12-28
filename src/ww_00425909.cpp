// OPEN: not yet the target's code. DISTANCE order=60 size=56 slots=97 regs_local=0 regs_eval=0 bytes=465
// 0x00425909 OPEN flags=-3 -r- -O1 -Ov size=675
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
struct Short { short i; };
struct UShort { unsigned short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[21]; char unk54; unsigned char f55; };
struct S2 { int f0; };
struct S3 { int f0; S2 *f4; S2 *f8; S2 *fc; int f10; int f14; int f18; int f1c; S2 *f20; };
struct S4 { short f0; short f2; short unk4; };
struct S5 { short unk0; int f2; };
struct S6 { unsigned short f0; };
struct S7 { unsigned short f0; int f2; unsigned short f6; unsigned short f8; int fa; int fe; int f12; int f16; short unk1a; short unk1c; };
extern unsigned short g_00493dde;
extern int g_004a2864;
extern int g_004a2944;
int fn_004118e5(int);
int fn_0041cf6a(int, short);
int fn_0041e167(S3 *, int, short);
char fn_0041ebd7(int, S2 *, S7 *, S6 *);
char fn_0041ed78(int);
int fn_0042391d(S1 *, int);
int fn_0042533a(S1 *, int, S5 *);
int fn_00425c6d(S1 *, int);
int fn_00425eaa(S4 *, S1 *, int);
int fn_00432683(int);
char fn_0043c8a4(int);
int fn_0043ceae(int);
int fn_0043d0a9(int);
char fn_0043d0b3(int);
int __stdcall fn_0047260b(int);
int __stdcall fn_00484ae7(int, int);

void fn_00425909(S1 *p1, S2 *p2)
{
    int v0;
    S2 *v1;
    UShort v2;
    UShort v3;
    Short v4;
    Short v5;
    S3 loc80;
    S4 loc44;
    S5 loc38;
    S6 loc32;
    S7 loc30;

L00425909:
    loc30.f8 = 0;
    loc30.f6 = 0;
    if (g_00493dde != 0) {
        goto L00425945;
    }
L00425925:
    if ((short)fn_00432683(g_004a2864) != 2) {
        goto L0042593e;
    }
L00425937:
    goto L00425ba8;
L0042593e:
    goto L00425ba8;
L00425945:
    v0 = fn_00432683(g_004a2864);
    if (!((short)v0 - 1)) {
        goto L0042595d;
    }
L00425956:
    if (!((short)v0 - 1 - 1)) {
        goto L00425964;
    }
L0042595b:
    goto L0042596b;
L0042595d:
    goto L00425ba8;
L00425964:
    goto L00425ba8;
L0042596b:
    loc80.f20 = p2;
    fn_00425eaa(&loc44, p1, loc80.f20->f0);
    loc80.f1c = loc44.f0;
    loc80.f18 = loc44.f2;
    loc80.f10 = loc80.f18;
    loc80.f14 = loc80.f1c;
    if (fn_0047260b(fn_00484ae7(loc80.f10, loc80.f14)) == g_004a2944) {
        goto L004259c5;
    }
L004259be:
    goto L00425ba8;
L004259c5:
    loc80.fc = p2;
    loc38.f2 = fn_00425c6d(p1, loc80.fc->f0);
    loc80.f8 = p2;
    loc30.f16 = fn_0042533a(p1, loc80.f8->f0, &loc38);
    loc80.f4 = p2;
    loc30.f12 = fn_0042391d(p1, loc80.f4->f0);
    loc30.f2 = 0;
    if (!loc30.f12) {
        goto L00425ad9;
    }
L00425a35:
    loc30.fe = fn_004118e5(loc30.f12);
    if (!fn_0041ebd7(loc30.fe, p2, &loc30, &loc32)) {
        goto L00425ad9;
    }
L00425a5b:
    fn_0041e167(&loc80, loc30.fe, loc30.f0);
    *(int *)((char *)&loc30 + 6) = loc80.f0;
    v1 = p2;
    v2.i = loc30.f6 - *(short *)v1;
    v3.i = loc30.f8 - *(short *)((char *)v1 + 2);
    v4.i = v3.i;
    v5.i = v2.i;
    if ((unsigned int)(v4.i * v4.i + v5.i * v5.i) > 196) {
        goto L00425ad9;
    }
L00425ac6:
    loc30.f2 = fn_0041cf6a(loc30.fe, loc30.f0);
L00425ad9:
    if (!loc38.f2) {
        goto L00425b0a;
    }
L00425adf:
    if (!fn_0043c8a4(fn_0043ceae(loc38.f2))) {
        goto L00425afc;
    }
L00425af3:
    if (!p1->f55) {
        goto L00425b03;
    }
L00425afc:
    goto L00425ba8;
L00425b03:
    goto L00425ba8;
L00425b0a:
    if (!loc30.f2) {
        goto L00425b46;
    }
L00425b10:
    if (!fn_0043d0b3(loc30.f2)) {
        goto L00425b42;
    }
L00425b1d:
    if (!fn_0043c8a4(fn_0043d0a9(loc30.f2))) {
        goto L00425b3a;
    }
L00425b31:
    if (!p1->f55) {
        goto L00425b3e;
    }
L00425b3a:
    goto L00425ba8;
L00425b3e:
    goto L00425ba8;
L00425b42:
    goto L00425ba8;
L00425b46:
    if (!loc30.f16) {
        goto L00425b76;
    }
L00425b4c:
    loc30.fa = fn_004118e5(loc30.f16);
    if (!fn_0043c8a4(loc30.fa)) {
        goto L00425b6e;
    }
L00425b65:
    if (!p1->f55) {
        goto L00425b72;
    }
L00425b6e:
    goto L00425ba8;
L00425b72:
    goto L00425ba8;
L00425b76:
    if (!loc30.f12) {
        goto L00425ba6;
    }
L00425b7c:
    loc30.fe = fn_004118e5(loc30.f12);
    if (!fn_0041ed78(loc30.fe)) {
        goto L00425b9e;
    }
L00425b95:
    if (!p1->f55) {
        goto L00425ba2;
    }
L00425b9e:
    goto L00425ba8;
L00425ba2:
    goto L00425ba8;
L00425ba6:
L00425ba8:
    return;
}

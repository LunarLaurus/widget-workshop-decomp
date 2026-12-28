// OPEN: not yet the target's code. DISTANCE order=37 size=79 slots=74 regs_local=0 regs_eval=0 bytes=529
// 0x0043480e OPEN flags=-3 -r- -O1 -Ov size=698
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
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { S14 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[43]; S13 *fcc; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S8 { int unk0; int f4; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[12]; int f50; int unk54[426]; int f6fc; };
struct S10 { int f0; int unk4; int unk8; int unkc; };
struct S11 { int unk0; int unk4; S10 *f8; S8 *fc; S2 *f10; S7 *f14; S2 *f18; S6 *f1c; S2 *f20; S5 *f24; S2 *f28; S4 *f2c; S2 *f30; S3 *f34; short unk38; char unk3a; unsigned char f3b; S13 *f3c; S2 *f40; S1 *f44; int f48; int f4c; int unk50; int unk54; int unk58; unsigned short f5c; short unk5e; int unk60; int unk64; int unk68; short unk6c; char unk6e; };
struct S12 { int f0; int unk4[10]; char unk2c; };
struct S13 { int unk0; int f4; };
struct S14 { int unk0[19]; int f4c; };
extern int g_00495040;
extern int g_004a270c;
extern int g_004a2848;
extern int g_004a362c;
int fn_004104c4(void);
int fn_0041191c(S11 *, S10 *);
int fn_00416348(int, int);
int fn_004234b8(int, int);
int fn_004236ed(int, int);
int fn_0042b024(S12 *);
int fn_0042b033(S12 *, int);
char fn_0042b07c(S12 *);
S2 *fn_0046c933(void);
S13 *__stdcall fn_0047b50c(int);
int fn_0047b52f(int, int);
int fn_0047dacc(void);
int __stdcall fn_00484ac3(int, int, int);
int __stdcall fn_00484b05(int, int);
int __stdcall fn_00484b7d(int, int);
int __stdcall fn_00484bb3(int, int, int, int);
int __stdcall fn_00484be9(int, int);
int __stdcall fn_00484cc7(int);
int __stdcall fn_00484d0f(int, S10 *);

int fn_0043480e(S9 *p1)
{
    S1 *v0;
    S5 *v1;
    S4 *v2;
    S3 *v3;
    S6 *v4;
    S7 *v5;
    int v6;
    S10 loc172;
    S11 loc156;
    S12 loc45;

L0043480e:
    fn_0047dacc();
    loc156.f48 = fn_004104c4();
    if (!loc156.f48) {
        goto L00434845;
    }
L0043482f:
    fn_00416348(g_004a270c, loc156.f48);
    goto L00434983;
L00434845:
    loc156.f5c = 8;
    fn_0042b024(&loc45);
    if (!fn_0046c933()) {
        goto L00434874;
    }
L0043485e:
    loc156.f40 = fn_0046c933();
    v0 = ((S1 * (*)(S2 *))loc156.f40->f0->f4c)(loc156.f40);
    goto L00434876;
L00434874:
    v0 = 0;
L00434876:
    loc156.f44 = v0;
    loc156.f3c = fn_0047b50c(fn_00484cc7(loc156.f44->f1c));
    fn_00484ac3(loc156.f3c->f4, 0x8012, 2);
    loc156.f3b = fn_0042b07c(&loc45);
    if ((unsigned char)(loc156.f3b - 1) < 0) {
        goto L004348c0;
    }
L004348b3:
    if (!(loc156.f3b - 1 - 1)) {
        goto L004348fd;
    }
L004348b7:
    if (!(loc156.f3b - 1 - 1 - 1)) {
        goto L0043493a;
    }
L004348bb:
    goto L00434975;
L004348c0:
    if (!fn_0046c933()) {
        goto L004348df;
    }
L004348c9:
    loc156.f30 = fn_0046c933();
    v3 = ((S3 * (*)(S2 *))loc156.f30->f0->f4c)(loc156.f30);
    goto L004348e1;
L004348df:
    v3 = 0;
L004348e1:
    loc156.f34 = v3;
    fn_00484bb3(loc156.f34->f1c, 0x111, 0x8003, 0);
    goto L00434975;
L004348fd:
    if (!fn_0046c933()) {
        goto L0043491c;
    }
L00434906:
    loc156.f28 = fn_0046c933();
    v2 = ((S4 * (*)(S2 *))loc156.f28->f0->f4c)(loc156.f28);
    goto L0043491e;
L0043491c:
    v2 = 0;
L0043491e:
    loc156.f2c = v2;
    fn_00484bb3(loc156.f2c->f1c, 0x111, 0xe101, 0);
    goto L00434975;
L0043493a:
    if (!fn_0046c933()) {
        goto L00434959;
    }
L00434943:
    loc156.f20 = fn_0046c933();
    v1 = ((S5 * (*)(S2 *))loc156.f20->f0->f4c)(loc156.f20);
    goto L0043495b;
L00434959:
    v1 = 0;
L0043495b:
    loc156.f24 = v1;
    fn_00484bb3(loc156.f24->f1c, 0x111, 0xe141, 0);
L00434975:
    fn_0042b033(&loc45, 2);
L00434983:
    fn_00484b05(p1->f50, 9);
    fn_00484b05(p1->f6fc, 9);
    if (!fn_0046c933()) {
        goto L004349bf;
    }
L004349a9:
    loc156.f18 = fn_0046c933();
    v4 = ((S6 * (*)(S2 *))loc156.f18->f0->f4c)(loc156.f18);
    goto L004349c1;
L004349bf:
    v4 = 0;
L004349c1:
    loc156.f1c = v4;
    fn_0047b52f((int)loc156.f1c + 0xc4, fn_00484be9(g_004a362c, 3));
    if (!fn_0046c933()) {
        goto L00434a0b;
    }
L004349ec:
    loc156.f10 = fn_0046c933();
    v5 = ((S7 * (*)(S2 *))loc156.f10->f0->f4c)(loc156.f10);
    goto L00434a0d;
L00434a0b:
    v5 = 0;
L00434a0d:
    loc156.f14 = v5;
    loc156.f1c->fcc = fn_0047b50c(fn_00484cc7(loc156.f14->f1c));
    loc156.fc = (S8 *)((int)loc156.f1c + 0xc4);
    if (loc156.fc != 0) {
        goto L00434a4b;
    }
L00434a47:
    v6 = 0;
    goto L00434a54;
L00434a4b:
    v6 = loc156.fc->f4;
L00434a54:
    fn_00484b7d(loc156.f1c->f1c, v6);
    loc156.f8 = &loc172;
    fn_00484d0f(p1->f1c, loc156.f8);
    if (!g_004a2848) {
        goto L00434abb;
    }
L00434a86:
    fn_004236ed(g_004a2848, fn_0041191c(&loc156, &loc172));
    fn_004234b8(g_004a2848, 0);
L00434abb:
    return loc156.f4c;
}

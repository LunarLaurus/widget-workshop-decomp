// OPEN: not yet the target's code. DISTANCE order=13 size=38 slots=66 regs_local=0 regs_eval=0 bytes=491
// 0x0042d01e OPEN flags=-3 -r- -O1 -Ov size=614
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[9]; short f44; int f46; short unk4a; short unk4c; S5 *f4e; int f52; };
struct S2 { char f0; char unk1; short unk2; int unk4[63]; short unk100; unsigned short f102; S4 *f104; int f108; int f10c; int f110; int f114; int f118; int f11c; S4 *f120; int f124; };
struct S3 { int f0; int f4; S4 *f8; short unkc; unsigned short fe; int unk10; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S5 { int f0; };
extern int g_00493bf6;
int fn_00414102(int, int, int, int);
int fn_0042d82d(S3 *);
int fn_0042d915(int, int);
int __stdcall fn_0045f99f(int, int, int);
S4 *__stdcall fn_0047260b(int);
int fn_00473f7a(S1 *, int, int);
int fn_0047bbe0(int, int, int);
int fn_00482850(int);
int __stdcall fn_004849b5(int, int);
int __stdcall fn_00484a69(int, int);
int __stdcall fn_00484b47(int, int, int, S2 *);
int __stdcall fn_00484bb3(int, int, int, int);
int __stdcall fn_00484ceb(int, int);

int fn_0042d01e(S1 *p1, int p2, int p3)
{
    int v0;
    S2 loc316;
    S3 loc20;

L0042d01e:
    loc20.fe = (short)p2;
    v0 = loc20.fe;
    if (v0 > 0x69) {
        goto L0042d04d;
    }
L0042d038:
    if (v0 == 0x69) {
        goto L0042d0fc;
    }
L0042d03e:
    switch (v0) {
    default:
        goto L0042d048;
    case 1:
        goto L0042d062;
    case 2:
        goto L0042d0ea;
    }
L0042d048:
    goto L0042d269;
L0042d04d:
    switch (v0) {
    default:
        goto L0042d05d;
    case 0x6b:
        goto L0042d23e;
    case 0x6a:
        goto L0042d26f;
    }
L0042d05d:
    goto L0042d269;
L0042d062:
    loc20.f8 = fn_0047260b(fn_00484ceb(p1->f1c, 0x6b));
    loc20.f4 = fn_00484b47(loc20.f8->f1c, 0x188, 0, 0);
    if (loc20.f4 == -1) {
        goto L0042d0d8;
    }
L0042d095:
    p1->f44 = (short)(*(short *)((char *)&loc20 + 4) + 1);
    p1->f4e->f0 = fn_00414102(0x6c7a7550, p1->f44, p1->f52, 0);
    fn_00484a69(p1->f1c, 1);
    goto L0042d26f;
L0042d0d8:
    fn_00484a69(p1->f1c, 2);
    goto L0042d26f;
L0042d0ea:
    fn_00484a69(p1->f1c, 2);
    goto L0042d26f;
L0042d0fc:
    if (fn_0045f99f((int)&g_00493bf6, 1, 0) - 1) {
        goto L0042d26f;
    }
L0042d111:
    loc316.f124 = fn_0042d82d(&loc20);
    fn_0047bbe0(loc316.f124 + 2, 0, loc20.f0 - 2);
    fn_0042d915(loc316.f124, loc20.f0);
    fn_00482850(loc316.f124);
    loc316.f120 = fn_0047260b(fn_00484ceb(p1->f1c, 0x6b));
    loc316.f11c = fn_00484b47(loc316.f120->f1c, 0x188, 0, 0);
    loc316.f118 = 0;
    goto L0042d1f3;
L0042d181:
    loc316.f114 = loc316.f118;
    fn_00484b47(loc316.f120->f1c, 0x189, loc316.f114, &loc316);
    if (loc316.f0 == 0x20) {
        goto L0042d1f0;
    }
L0042d1ad:
    loc316.f0 = 0x20;
    loc316.f110 = loc316.f118;
    fn_00484b47(loc316.f120->f1c, 0x181, loc316.f110, &loc316);
    loc316.f10c = loc316.f118 + 1;
    fn_00484b47(loc316.f120->f1c, 0x182, loc316.f10c, 0);
L0042d1f0:
    loc316.f118 += 1;
L0042d1f3:
    if (loc316.f118 < p1->f46) {
        goto L0042d181;
    }
L0042d1fe:
    loc316.f108 = loc316.f11c;
    fn_00484b47(loc316.f120->f1c, 0x186, loc316.f108, 0);
    loc316.f104 = fn_0047260b(fn_00484ceb(p1->f1c, 0x69));
    fn_004849b5(loc316.f104->f1c, 0);
    goto L0042d26f;
L0042d23e:
    loc316.f102 = (short)((unsigned int)p2 >> 0x10) & -1;
    if (loc316.f102 != 2) {
        goto L0042d26f;
    }
L0042d253:
    fn_00484bb3(p1->f1c, 0x111, 1, 0);
    goto L0042d26f;
L0042d269:
L0042d26f:
    return fn_00473f7a(p1, p2, p3);
}

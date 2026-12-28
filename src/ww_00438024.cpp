// OPEN: not yet the target's code. DISTANCE order=12 size=6 slots=48 regs_local=0 regs_eval=0 bytes=149
// 0x00438024 OPEN flags=-3 -r- -O1 -Ov size=217
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; int unk8; };
struct S2 { S5 *f0; };
struct S3 { int f0; int f4; int f8; int fc; };
struct S4 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; S3 *f28; int f2c; int f30; };
struct S5 { int f0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; int f1c; };
int fn_0047bbe0(int, char, int);
int __stdcall fn_00484c19(S4 *);
int __stdcall fn_00484c31(S4 *, int, S3 *);

void fn_00438024(S2 *p1, int p2, char p3)
{
    S3 loc80;
    S4 loc64;
    S1 loc12;

L00438024:
    ((int (*)(S1 *, S2 *))p1->f0->f0)(&loc12, p1);
    loc64.f2c = 0;
    loc64.f30 = 0;
    loc80.f0 = loc64.f2c;
    loc80.f8 = loc64.f2c + loc12.f0;
    loc80.f4 = loc64.f30;
    loc80.fc = loc64.f30 + loc12.f4;
    loc64.f28 = &loc80;
    loc64.f24 = p2;
    fn_00484c31(&loc64, loc64.f24, loc64.f28);
    if (fn_00484c19(&loc64) != 0) {
        goto L004380f9;
    }
L00438085:
    loc64.f20 = ((int (*)(S2 *, int, int))p1->f0->f1c)(p1, loc64.f0, loc64.f4);
    loc64.f1c = loc64.fc - loc64.f4;
    loc64.f18 = loc64.f8 - loc64.f0;
    loc64.f14 = ((int (*)(S2 *))p1->f0->f10)(p1);
    loc64.f10 = 0;
    if (loc64.f10 >= loc64.f1c) {
        goto L004380f9;
    }
L004380d4:
    fn_0047bbe0(loc64.f20, p3, loc64.f18);
    loc64.f10 += 1;
    loc64.f20 += loc64.f14;
    if (loc64.f10 < loc64.f1c) {
        goto L004380d4;
    }
L004380f9:
    return;
}

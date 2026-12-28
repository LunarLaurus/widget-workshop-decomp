// OPEN: not yet the target's code. DISTANCE order=36 size=6 slots=57 regs_local=0 regs_eval=8 bytes=341
// 0x0042fccc OPEN flags=-3 -r- -O1 -Ov size=461
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S8 *f10; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[279]; int f47c; int f480; int f484; int f488; int f48c; int f490; int unk494; int unk498; int unk49c; int unk4a0; int unk4a4; int unk4a8; int f4ac; int f4b0; };
struct S4 { int unk0; int unk4; int f8; int fc; int f10; int f14; int f18; S2 *f1c; int f20; S7 *f24; S7 *f28; S4 *f2c; int unk30; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S6 { int unk0[53]; int fd4; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S8 { int unk0; int unk4; int f8; };
extern int g_0049f59c;
extern int g_0049f5b8;
extern S5 *g_004a2944;
extern S6 *g_004a3624;
int fn_00430172(S3 *, int, int);
int fn_004725c3(S3 *);
S7 *__stdcall fn_0047260b(int);
int __stdcall fn_004849df(S4 *);
int __stdcall fn_00484b17(int, int, int, int, int, int, int);
int __stdcall fn_00484b41(int);
int __stdcall fn_00484bd7(S2 *, int, int);
int __stdcall fn_00484c91(int);
int __stdcall fn_00484cd9(int, S4 *);
int __stdcall fn_00484cfd(int);
int __stdcall fn_00484d0f(int, S4 *);

int fn_0042fccc(S3 *p1, int p2, int p3, int p4)
{
    int v0;
    S4 loc60;
    S4 loc52;

    if ((int)&g_0049f59c == 0) {
        v0 = 0;
    } else {
        v0 = g_0049f5b8;
    }
    fn_00484b17(p1->f1c, v0, 0, 0, 0, 0, 3);
    fn_00484cfd(p1->f1c);
    if (p4 <= p1->f490) {
        p1->f47c = 1;
        p1->f480 = p3;
        p1->f484 = p4;
        if (g_004a2944) {
            fn_00484cfd(g_004a2944->f1c);
        }
        fn_0047260b(fn_00484b41(p1->f1c));
        g_004a3624->fd4 = 0;
        loc52.f2c = &loc60;
        loc52.f28 = fn_0047260b(fn_00484c91(p1->f1c));
        fn_00484d0f(loc52.f28->f1c, loc52.f2c);
        loc52.f24 = fn_0047260b(fn_00484c91(p1->f1c));
        fn_00484cd9(loc52.f24->f1c, &loc60);
        fn_00484cd9(loc52.f24->f1c, &loc52);
        fn_004849df(&loc60);
        fn_00484cd9(p1->f1c, (S4 *)&p3);
        fn_00430172(p1, p3, p4);
        p1->f488 = p3;
        p1->f48c = p4;
    } else {
        loc52.f20 = 0;
        goto L0042fe72;
        do {
            loc52.f18 = loc52.f20;
            loc52.f1c = ((S1 *)((loc52.f18 << 2) + p1->f4ac))->f0;
            loc52.f10 = p3;
            loc52.f14 = p4;
            if (fn_00484bd7(loc52.f1c, loc52.f10, loc52.f14)) {
                ((int (*)(S2 *, int, int))loc52.f1c->f10->f8)(loc52.f1c, p3, p4);
            }
            loc52.f20 += 1;
L0042fe72:
            ;
        } while (loc52.f20 < p1->f4b0);
    }
    loc52.f8 = p3;
    loc52.fc = p4;
    return fn_004725c3(p1);
}

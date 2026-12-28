// OPEN: not yet the target's code. DISTANCE order=34 size=12 slots=21 regs_local=0 regs_eval=4 bytes=312
// 0x0043d209 OPEN flags=-3 -r- size=402
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { unsigned short f0; unsigned short f2; unsigned short f4; short f6; short f8; int fa; };
struct S2 { short f0; short f2; short f4; short f6; };
struct S3 { int f0; int f4; int f8; int fc; };
struct S4 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; S6 *f28; int f2c; int f30; int f34; int f38; short unk3c; unsigned short f3e; unsigned short f40; unsigned short f42; };
struct S5 { int f0; int f4; int unk8; };
struct S6 { int f0; int f4; };
extern unsigned char g_00493ddc;
int fn_0041195a(S5 *, int, int, int, int);
S6 *fn_00422a68(int, short);
int fn_00437481(int, S4 *, int);
int fn_00437ee9(int, int, int, S3 *, int);

void fn_0043d209(S1 *p1, S2 *p2, int p3)
{
    S4 loc80;
    unsigned short v1;
    S3 loc96;
    int v0;
    S5 loc12;

    fn_0041195a(&loc12, 0, 0, 0, 0);
    if (p1->f0 == 0) {
        if (g_00493ddc != 0) {
            v0 = 0xffffff;
        } else {
            v0 = 0xffffff - 0xffffff;
        }
        loc80.f38 = p2->f4;
        loc80.f34 = p2->f6;
        loc80.f30 = p2->f0;
        loc80.f2c = p2->f2;
        loc80.f0 = loc80.f2c;
        loc80.f4 = loc80.f30;
        loc80.f8 = loc80.f34;
        loc80.fc = loc80.f38;
        fn_00437481(p3, &loc80, v0);
    } else {
        if (g_00493ddc != 0) {
            v1 = 1;
        } else {
            v1 = (short)((short)1 + 1);
        }
        loc80.f42 = v1;
        loc80.f28 = fn_00422a68(p1->fa, loc80.f42);
        loc12.f0 = loc80.f28->f0;
        loc12.f4 = loc80.f28->f4;
        loc80.f3e = p1->f2;
        goto L0043d384;
        do {
            loc80.f40 = p1->f4;
            goto L0043d365;
L0043d2e6:
            loc80.f1c = p2->f4;
            loc80.f18 = p2->f6;
            loc80.f14 = p2->f0;
            loc80.f10 = p2->f2;
            loc96.f0 = loc80.f10;
            loc96.f4 = loc80.f14;
            loc96.f8 = loc80.f18;
            loc96.fc = loc80.f1c;
            loc80.f24 = loc80.f3e;
            loc80.f20 = loc80.f40;
            fn_00437ee9((int)p1 + 0x12, loc80.f20, loc80.f24, &loc96, p3);
            loc80.f40 += *(short *)((char *)&loc12 + 6) - *(short *)((char *)&loc12 + 2);
L0043d365:
            if (loc80.f40 < p1->f8) {
                goto L0043d2e6;
            }
            loc80.f3e += *(short *)((char *)&loc12 + 4) - *(short *)&loc12;
L0043d384:
            ;
        } while (loc80.f3e < p1->f6);
    }
}

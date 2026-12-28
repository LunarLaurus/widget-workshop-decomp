// OPEN: not yet the target's code. DISTANCE order=40 size=67 slots=94 regs_local=2 regs_eval=0 bytes=292
// 0x00437ee9 OPEN flags=-3 -r- -O1 -Ov size=315
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; int f4; int unk8; };
struct S2 { S7 *f0; };
struct S3 { int f0; int f4; int f8; int fc; };
struct S4 { S8 *f0; };
struct S5 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c; };
struct S6 { int f0; int f4; int f8; int fc; };
struct S7 { int f0; int unk4; int f8; };
struct S8 { int f0; };
int __stdcall fn_00484c31(S5 *, S5 *, S6 *);

int fn_00437ee9(S2 *p1, int p2, int p3, S5 *p4, S4 *p5)
{
    S6 loc140;
    S5 loc124;
    S6 loc108;
    S5 loc92;
    S3 loc28;
    S1 loc12;

    ((int (*)(S1 *, S2 *))p1->f0->f0)(&loc12, p1);
    loc28.f8 = p2;
    loc28.fc = p3;
    loc108.f0 = loc28.f8;
    loc108.f8 = loc28.f8 + loc12.f0;
    loc108.f4 = loc28.fc;
    loc108.fc = loc28.fc + loc12.f4;
    fn_00484c31(&loc124, p4, &loc108);
    memcpy((void *)&loc92, (void *)&loc124, 0x10);
    ((int (*)(S3 *, S4 *))p5->f0->f0)(&loc28, p5);
    loc92.f38 = 0;
    loc92.f3c = 0;
    loc140.f0 = loc92.f38;
    loc140.f8 = loc92.f38 + loc28.f0;
    loc140.f4 = loc92.f3c;
    loc140.fc = loc92.f3c + loc28.f4;
    fn_00484c31(&loc92, &loc92, &loc140);
    loc92.f28 = p2;
    loc92.f2c = p3;
    loc92.f20 = loc92.f28;
    loc92.f24 = loc92.f2c;
    loc92.f1c = loc92.f4 - loc92.f24;
    loc92.f18 = loc92.f0 - loc92.f20;
    loc92.f30 = loc92.f18;
    loc92.f34 = loc92.f1c;
    loc92.f14 = loc92.fc - loc92.f4;
    loc92.f10 = loc92.f8 - loc92.f0;
    return ((int (*)(S2 *, S4 *, int, int, int, int, int, int, int))p1->f0->f8)(p1, p5, loc92.f0, loc92.f4, loc92.f30, loc92.f34, loc92.f10, loc92.f14, 0);
}

// OPEN: not yet the target's code. DISTANCE order=24 size=10 slots=17 regs_local=1 regs_eval=4 bytes=123
// 0x0042e7da OPEN flags=-3 -r- -O1 -Ov size=166
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; S3 *f2c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int unk30; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { int f0; int f4; };
int __stdcall fn_00484ac9(S2 *, int, int);
int __stdcall fn_00484bd7(S2 *, int, int);

void fn_0042e7da(S1 *p1, int p2, int p3)
{
    S2 loc52;

L0042e7da:
    loc52.f2c = 0;
    goto L0042e868;
L0042e7e9:
    loc52.f28 = loc52.f2c;
    loc52.f24 = ((int *)p1->f1c)[loc52.f28];
    memcpy((void *)&loc52, (void *)loc52.f24, 0x10);
    loc52.f1c = p1->f2c->f18->f0;
    loc52.f20 = p1->f2c->f18->f4;
    fn_00484ac9(&loc52, loc52.f1c, loc52.f20);
    loc52.f14 = p2;
    loc52.f18 = p3;
    if (!fn_00484bd7(&loc52, loc52.f14, loc52.f18)) {
        goto L0042e865;
    }
L0042e84f:
    loc52.f10 = loc52.f2c;
    goto L0042e87a;
L0042e865:
    loc52.f2c += 1;
L0042e868:
    if (loc52.f2c < p1->f20) {
        goto L0042e7e9;
    }
L0042e877:
L0042e87a:
    return;
}

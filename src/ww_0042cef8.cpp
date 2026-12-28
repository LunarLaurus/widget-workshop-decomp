// OPEN: not yet the target's code. DISTANCE order=27 size=9 slots=49 regs_local=1 regs_eval=0 bytes=225
// 0x0042cef8 OPEN flags=-3 -r- -O1 -Ov size=294
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { unsigned short f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[9]; short unk44; int f46; };
struct S3 { unsigned char f0; char unk1; };
struct S4 { int unk0[64]; short unk100; S1 *f102; S6 *f106; int f10a; int f10e; short unk112; char unk114; unsigned char f115; };
struct S5 { int unk0; S6 *f4; int unk8; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00493af4;
int fn_00414781(int, int, S4 *);
int fn_0042ced8(S3 *);
int fn_0042d82d(S5 *);
S6 *__stdcall fn_0047260b(int);
int fn_00482850(int);
int __stdcall fn_004849b5(int, int);
int __stdcall fn_00484b47(int, int, int, S3 *);
int __stdcall fn_00484ceb(int, int);

int fn_0042cef8(S2 *p1)
{
    S3 loc292;
    S4 loc290;
    S5 loc12;

L0042cef8:
    loc12.f4 = fn_0047260b(fn_00484ceb(p1->f1c, 0x6b));
    loc290.f115 = 1;
    loc290.f10e = fn_0042d82d(&loc12);
    loc290.f10a = 1;
    loc290.f102 = (S1 *)(loc290.f10e + 2);
    goto L0042cfc1;
L0042cf3f:
    memcpy((void *)&loc292, (void *)(int)&g_00493af4, 0x102);
    fn_00414781(0x6c7a7550, loc290.f10a, &loc290);
    fn_0042ced8(&loc292);
    if (!((short)((loc290.f102->f0 >> 8) & 0xff) + (short)((unsigned char)*(char *)loc290.f102 << 8))) {
        goto L0042cfa1;
    }
L0042cf96:
    loc290.f115 = 0;
    loc292.f0 = 0x2b;
L0042cfa1:
    fn_00484b47(loc12.f4->f1c, 0x180, 0, &loc292);
    loc290.f10a += 1;
    loc290.f102 = (S1 *)((int)loc290.f102 + 2);
L0042cfc1:
    if (loc290.f10a <= p1->f46) {
        goto L0042cf3f;
    }
L0042cfd0:
    fn_00484b47(loc12.f4->f1c, 0x186, 0, 0);
    if (!loc290.f115) {
        goto L0042d00d;
    }
L0042cfea:
    loc290.f106 = fn_0047260b(fn_00484ceb(p1->f1c, 0x69));
    fn_004849b5(loc290.f106->f1c, 0);
L0042d00d:
    fn_00482850(loc290.f10e);
    return 0;
}

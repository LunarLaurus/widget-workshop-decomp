// OPEN: not yet the target's code. DISTANCE order=5 size=10 slots=3 regs_local=0 regs_eval=1 bytes=12
// 0x0042de8d OPEN flags=-3 -r- -O1 -Ov size=165
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; int unk14; S3 *f18; int f1c; int unk20[19]; int f6c; };
struct S2 { int unk0; int f4; int unk8; int unkc; int f10; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[296]; S1 *f4c0; };
int __stdcall fn_0047260b(int);
int __stdcall fn_00484b41(int);
int fn_00484c2b(int);

void fn_0042de8d(S1 *p1)
{
    S1 *v0;

L0042de8d:
    if (!p1->f6c) {
        goto L0042df2f;
    }
L0042de9e:
    if (!p1->f18->f4c0) {
        goto L0042ded0;
    }
L0042dead:
    ((int (*)(S1 *, int))p1->f18->f4c0->f10->f10)(p1->f18->f4c0, 0);
L0042ded0:
    p1->f18->f4c0 = p1;
    fn_0047260b(fn_00484b41(p1->f18->f1c));
    p1->f1c = 1;
    ((int (*)(S1 *, int))p1->f10->f4)(p1, (int)p1->f18 + 0x30);
    v0 = p1;
    fn_00484c2b(p1->f18->f1c);
L0042df2f:
    return;
}

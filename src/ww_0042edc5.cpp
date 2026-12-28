// OPEN: not yet the target's code. DISTANCE order=14 size=2 slots=0 regs_local=0 regs_eval=0 bytes=113
// 0x0042edc5 OPEN flags=-3 -r- -O1 -Ov size=169
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; S3 *f10; int unk14; S4 *f18; };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; S1 *f18; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_0042f592(S1 *, int, int, int);
int __stdcall fn_00484c2b(int, S1 *, int);

void fn_0042edc5(S2 *p1)
{
    int v0;
    int v1;
    S1 *v2;

    if (!(((p1->f8 - 1) == p1->f14) & 1)) {
        v0 = p1->f14 + 1;
        v1 = p1->f14;
        fn_0042f592(p1->f18, 1, ((int *)p1->f4)[v1], ((int *)p1->f4)[v0]);
        p1->f14 += 1;
        ((int (*)(S1 *, int))p1->f18->f10->f4)(p1->f18, (int)p1->f18->f18 + 0x30);
        v2 = p1->f18;
        fn_00484c2b(p1->f18->f18->f1c, v2, 0);
    }
}

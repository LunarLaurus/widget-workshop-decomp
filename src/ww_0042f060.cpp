// OPEN: not yet the target's code. DISTANCE order=7 size=6 slots=2 regs_local=0 regs_eval=0 bytes=112
// 0x0042f060 OPEN flags=-3 -r- -O1 -Ov size=237
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int f4; };
struct S2 { unsigned short f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S4 { int unk0; int unk4; int unk8; int unkc; unsigned short f10; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S6 { int unk0; int unk4; int unk8; int unkc; unsigned short f10; };
struct S7 { int unk0; int unk4; int f8; };
struct S8 { int unk0; int f4; int f8; };

void fn_0042f060(S8 *p1, int p2, short p3)
{
    int v0;
    int v1;
    int v2;
    S7 *v3;
    int v4;
    int v5;
    S1 *v6;
    int v7;
    int v8;
    int v9;
    int v10;

L0042f060:
    v0 = 0;
    goto L0042f137;
L0042f070:
    v1 = 0;
    goto L0042f10d;
L0042f07a:
    v4 = v1;
    v5 = v0;
    v6 = (S1 *)(((int *)p1->f4)[v5] + 4);
    if (((S2 *)(v6->f4 + (v4 + v4)))->f0 != p2) {
        goto L0042f10a;
    }
L0042f0ad:
    v7 = v1;
    v8 = v0;
    if (((S4 *)((int *)((S3 *)((int *)p1->f4)[v8])->f1c)[v7])->f10 != 0xffff) {
        goto L0042f0dc;
    }
L0042f0d5:
    if (p3 < 0) {
        goto L0042f10a;
    }
L0042f0dc:
    v9 = v1;
    v10 = v0;
    ((S6 *)((int *)((S5 *)((int *)p1->f4)[v10])->f1c)[v9])->f10 += p3;
    goto L0042f149;
L0042f10a:
    v1 += 1;
L0042f10d:
    v2 = v0;
    v3 = (S7 *)(((int *)p1->f4)[v2] + 4);
    if ((unsigned int)v3->f8 > (unsigned int)v1) {
        goto L0042f07a;
    }
L0042f134:
    v0 += 1;
L0042f137:
    if ((unsigned int)v0 < (unsigned int)p1->f8) {
        goto L0042f070;
    }
L0042f146:
L0042f149:
    return;
}

// OPEN: not yet the target's code. DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=4
// 0x0042f14d OPEN flags=-3 -r- -O1 -Ov size=115
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; unsigned short f10; };
struct S3 { int unk0; int unk4; int f8; };
struct S4 { int unk0; int f4; int f8; };

void fn_0042f14d(S4 *p1)
{
    int v0;
    int v1;
    S3 *v3;
    int v2;
    int v4;
    int v5;

L0042f14d:
    v0 = 0;
    goto L0042f1b1;
L0042f15a:
    v1 = 0;
    goto L0042f18b;
L0042f161:
    v4 = v1;
    v5 = v0;
    ((S2 *)((int *)((S1 *)((int *)p1->f4)[v5])->f1c)[v4])->f10 = -1;
    v1 += 1;
L0042f18b:
    v2 = v0;
    v3 = (S3 *)(((int *)p1->f4)[v2] + 4);
    if ((unsigned int)v3->f8 > (unsigned int)v1) {
        goto L0042f161;
    }
L0042f1ae:
    v0 += 1;
L0042f1b1:
    if ((unsigned int)v0 < (unsigned int)p1->f8) {
        goto L0042f15a;
    }
L0042f1bc:
    return;
}

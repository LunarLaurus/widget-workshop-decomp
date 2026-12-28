// OPEN: not yet the target's code. DISTANCE order=17 size=6 slots=1 regs_local=0 regs_eval=0 bytes=146
// 0x0042f2c8 OPEN flags=-3 -r- -O1 -Ov size=223
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int f4; };
struct S2 { unsigned short f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S4 { int unk0; int unk4; int unk8; int unkc; unsigned short f10; };
struct S5 { int unk0; int unk4; int f8; };
struct S6 { int unk0; int f4; int f8; };
struct S7 { int f0; unsigned short f4; };
int fn_00435c93(int);

void fn_0042f2c8(S6 *p1, S7 *p2)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S5 *v4;
    int v5;
    S1 *v7;
    int v6;
    int v8;
    int v9;

L0042f2c8:
    v0 = fn_00435c93(p2->f0);
    v1 = 0;
    goto L0042f392;
L0042f2e6:
    v2 = 0;
    goto L0042f368;
L0042f2ed:
    v5 = v2;
    v6 = v1;
    v7 = (S1 *)(((int *)p1->f4)[v6] + 4);
    if (((S2 *)(v7->f4 + (v5 + v5)))->f0 != v0) {
        goto L0042f365;
    }
L0042f320:
    v8 = v2;
    v9 = v1;
    ((S4 *)((int *)((S3 *)((int *)p1->f4)[v9])->f1c)[v8])->f10 = (short)((p2->f4 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)p2 + 4) << 8);
    goto L0042f3a3;
L0042f365:
    v2 += 1;
L0042f368:
    v3 = v1;
    v4 = (S5 *)(((int *)p1->f4)[v3] + 4);
    if ((unsigned int)v4->f8 > (unsigned int)v2) {
        goto L0042f2ed;
    }
L0042f38f:
    v1 += 1;
L0042f392:
    if ((unsigned int)v1 < (unsigned int)p1->f8) {
        goto L0042f2e6;
    }
L0042f3a1:
L0042f3a3:
    return;
}

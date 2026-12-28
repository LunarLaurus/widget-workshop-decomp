// OPEN: not yet the target's code. DISTANCE order=14 size=20 slots=8 regs_local=0 regs_eval=0 bytes=100
// 0x00437e41 OPEN flags=-3 -r- -O1 -Ov size=168
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *f0; };
struct S2 { S4 *f0; };
struct S3 { int unk0; int unk4; int unk8; int fc; int f10; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; int f1c; };
int fn_00435cc8(int, int, int, int, int, int, int);
int fn_00435d89(int, int, int, int, int, int);

void fn_00437e41(S1 *p1, S2 *p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = ((int (*)(S1 *))p1->f0->f10)(p1);
    v1 = ((int (*)(S2 *))p2->f0->f10)(p2);
    v2 = ((int (*)(S1 *, int, int))p1->f0->fc)(p1, p5, p6);
    v3 = ((int (*)(S2 *, int, int))p2->f0->f1c)(p2, p3, p4);
    if (p9) {
        fn_00435cc8(v3, v2, p7, p8, v1, v0, 0);
        goto L00437ee5;
    }
    fn_00435d89(v3, v2, p7, p8, v1, v0);
L00437ee5:
    ;
}

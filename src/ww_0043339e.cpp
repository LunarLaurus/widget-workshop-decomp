// OPEN: not yet the target's code. DISTANCE order=10 size=11 slots=3 regs_local=0 regs_eval=1 bytes=75
// 0x0043339e OPEN flags=-3 -r- -O1 -Ov size=87
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { S4 *f0; };
struct S3 { int f0; int f4; };
struct S4 { int unk0[19]; int f4c; };
int fn_0045dcca(int, S3 *);
S2 *fn_0046c933(void);

int fn_0043339e(int p1, S3 *p2)
{
    S2 *v0;
    S1 *v1;

    if (p2->f4 != 0x466) {
        goto L004333e4;
    }
    if (p2->f0 != 0) {
        goto L004333e4;
    }
    if (!fn_0046c933()) {
        goto L004333d5;
    }
    v0 = fn_0046c933();
    v1 = ((S1 * (*)(S2 *))v0->f0->f4c)(v0);
    goto L004333d7;
L004333d5:
    v1 = 0;
L004333d7:
    p2->f0 = v1->f1c;
    return 0;
L004333e4:
    return fn_0045dcca(p1, p2);
}

// OPEN: not yet the target's code. DISTANCE order=0 size=1 slots=2 regs_local=0 regs_eval=0 bytes=47
// 0x0042ef11 OPEN flags=-3 -r- -O1 -Ov size=109
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; unsigned short f10; };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int f1c; };

int fn_0042ef11(S2 *p1)
{
    int v0;
    int v1;
    int v2;
    S3 *v3;
    int v4;
    int v5;

L0042ef11:
    v0 = 0;
    v1 = 0;
    goto L0042ef6c;
L0042ef23:
    v2 = v0;
    v3 = (S3 *)((int *)p1->f4)[v2];
    v4 = 0;
    goto L0042ef5e;
L0042ef3f:
    v5 = v4;
    if (((S1 *)((int *)v3->f1c)[v5])->f10 == 0xffff) {
        goto L0042ef5b;
    }
L0042ef58:
    v1 += 1;
L0042ef5b:
    v4 += 1;
L0042ef5e:
    if ((unsigned int)v4 < (unsigned int)v3->fc) {
        goto L0042ef3f;
    }
L0042ef69:
    v0 += 1;
L0042ef6c:
    if ((unsigned int)p1->f8 > (unsigned int)v0) {
        goto L0042ef23;
    }
L0042ef77:
    return v1;
}

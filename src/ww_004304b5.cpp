// OPEN: not yet the target's code. DISTANCE order=7 size=10 slots=2 regs_local=0 regs_eval=0 bytes=98
// 0x004304b5 OPEN flags=-3 -r- -O1 -Ov size=129
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S3 { int unk0[297]; int f4a4; int unk4a8; int f4ac; int f4b0; };
struct S4 { int unk0; int f4; };
int fn_00422f2f(int, int, int, int, int);

void fn_004304b5(S3 *p1)
{
    int v0;
    int v1;
    S2 *v2;

L004304b5:
    fn_00422f2f(p1->f4a4, (int)p1 + 0x30, 0, 0, (int)p1 + 0x494);
    v0 = 0;
    goto L00430524;
L004304f1:
    v1 = v0;
    v2 = ((S1 *)((v1 << 2) + p1->f4ac))->f0;
    ((int (*)(S2 *, int))v2->f10->f4)(v2, (int)p1 + 0x30);
    v0 += 1;
L00430524:
    if (v0 < p1->f4b0) {
        goto L004304f1;
    }
L00430532:
    return;
}

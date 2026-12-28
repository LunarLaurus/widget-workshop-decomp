// OPEN: not yet the target's code. DISTANCE order=1 size=3 slots=3 regs_local=0 regs_eval=4 bytes=66
// 0x00432ea9 OPEN flags=-3 -r- -O1 -Ov size=109
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S2 { int unk0; int f4; };
struct S3 { S5 *f0; };
struct S4 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int unk28; int unk2c; int unk30; int f34; };
struct S5 { int f0; };

int fn_00432ea9(S4 *p1, int p2)
{
    S4 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S3 *v6;

L00432ea9:
    v0 = p1;
    v1 = v0->f0;
    v2 = v0->f4;
    v3 = p2;
    v4 = p1->f34;
    v5 = ((S1 *)((int *)p1->f24)[v4])->f14;
    v6 = (S3 *)((int *)((S2 *)((int *)p1->f24)[v4])->f4)[v5];
    return ((int (*)(S3 *, int, int, int))v6->f0->f0)(v6, v3, v1, v2);
}

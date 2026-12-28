// OPEN: not yet the target's code. DISTANCE order=8 size=18 slots=14 regs_local=0 regs_eval=0 bytes=94
// 0x0042dbe6 OPEN flags=-3 -r- -O1 -Ov size=202
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int f34; int unk38; int unk3c; int unk40; int unk44; int f48; };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { int f0; };
int __stdcall fn_00484a33(S1 *, int);

int fn_0042dbe6(S1 *p1, int p2, int p3, int p4, S4 *p5, S2 *p6, S3 *p7)
{
    int v0;
    int v1;
    S4 *v2;
    int v3;
    S2 *v4;
    S2 *v5;
    int v6;
    S3 *v7;
    S3 *v8;
    int v9;

L0042dbe6:
    v0 = p4;
    v1 = p2;
    p1->f18 = v1;
    fn_00484a33(p1, v0);
    p1->f14 = p3;
    v2 = p5;
    p1->f20 = v2->f0;
    v3 = (int)v2 + 4;
    fn_00484a33((S1 *)((int)p1 + 0x24), v3);
    if (!p6) {
        goto L0042dc49;
    }
L0042dc44:
    v4 = p6;
    goto L0042dc4f;
L0042dc49:
    v4 = (S2 *)((int)p1 + 0x20);
L0042dc4f:
    v5 = v4;
    p1->f34 = v5->f0;
    v6 = (int)v5 + 4;
    fn_00484a33((S1 *)((int)p1 + 0x38), v6);
    if (!p7) {
        goto L0042dc80;
    }
L0042dc7b:
    v7 = p7;
    goto L0042dc86;
L0042dc80:
    v7 = (S3 *)((int)p1 + 0x20);
L0042dc86:
    v8 = v7;
    p1->f48 = v8->f0;
    v9 = (int)v8 + 4;
    return fn_00484a33((S1 *)((int)p1 + 0x4c), v9);
}

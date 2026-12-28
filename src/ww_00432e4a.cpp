// OPEN: not yet the target's code. DISTANCE order=10 size=11 slots=4 regs_local=0 regs_eval=0 bytes=51
// 0x00432e4a OPEN flags=-3 -r- -O1 -Ov size=95
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0[9]; int f24; int unk28; int unk2c; int unk30; int f34; };
int fn_0042e7da(int, int, int);

int fn_00432e4a(S3 *p1, int p2, int p3)
{
    int v1;
    int v0;
    int v2;
    int v3;

L00432e4a:
    v0 = p2;
    v1 = p3;
    v2 = p1->f34;
    v3 = ((S1 *)((int *)p1->f24)[v2])->f14;
    return fn_0042e7da(((int *)((S2 *)((int *)p1->f24)[v2])->f4)[v3], v0, v1);
}

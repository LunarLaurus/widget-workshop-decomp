// 0x0042e0c5 MATCH flags=-3 -r- -O1 -Ov size=17
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[11]; S2 *f2c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };

int fn_0042e0c5(S1 *p1)
{
    return p1->f2c->f18->f18;
}

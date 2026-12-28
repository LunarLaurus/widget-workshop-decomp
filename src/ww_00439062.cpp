// 0x00439062 MATCH flags=-3 -r- -O1 -Ov size=56
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; unsigned short f4; unsigned short f6; };

S1 *fn_00439062(S1 *p1, S2 *p2)
{
    int v0;
    int v1;

    v0 = p2->f4->f6;
    v1 = p2->f4->f4;
    p1->f0 = v1;
    p1->f4 = v0;
    return p1;
}

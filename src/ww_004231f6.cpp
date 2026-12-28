// 0x004231f6 MATCH flags=-3 -r- -O1 -Ov size=113
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned short f0; unsigned short f2; };
struct S2 { int unk0; int unk4; unsigned short f8; unsigned short fa; };
struct S3 { unsigned short f0; unsigned short f2; };

S1 *fn_004231f6(S1 *p1, S2 *p2, S3 *p3)
{
    unsigned short v0;
    unsigned short v1;
    unsigned short v2;
    unsigned short v3;
    S3 *v4;
    S1 *v5;
    unsigned short v6;
    unsigned short v7;

L004231f6:
    v0 = p2->f8;
    v1 = p2->fa;
    v2 = v1;
    v3 = v0;
    v4 = p3;
    v5 = p1;
    v6 = v4->f0 - v3;
    v7 = v4->f2 - v2;
    v5->f2 = v7;
    v5->f0 = v6;
    return p1;
}

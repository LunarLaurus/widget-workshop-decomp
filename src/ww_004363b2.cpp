// 0x004363b2 MATCH flags=-3 -r- -O1 -Ov size=62
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; int unk4; S1 *f8; };
struct S2 { int unk0; S1 *f4; };
struct S3 { int unk0; int f4; };

S1 *fn_004363b2(S2 *p1, int p2)
{
    S1 *v0;

    v0 = p1->f4;
    if (v0) {
        do {
            if (((int (*)(S1 *))v0->f0->f4)(v0) == p2) {
                return v0;
            }
            v0 = v0->f8;
        } while (v0 != 0);
    }
    return 0;
}

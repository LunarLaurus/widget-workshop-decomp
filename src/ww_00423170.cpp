// 0x00423170 MATCH flags=-3 -r- -O1 -Ov size=28
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int f8; };

int fn_00423170(S1 *p1, char p2, short p3)
{
    return ((int (*)(S1 *, char, short))p1->f0->f8)(p1, p2, p3);
}

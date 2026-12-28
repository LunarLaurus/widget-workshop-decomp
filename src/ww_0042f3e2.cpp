// 0x0042f3e2 MATCH flags=-3 -r- -O1 -Ov size=55
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[10]; int f28; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S1 *f18; };
int fn_004618b8(int, int, S2 *);

void fn_0042f3e2(S1 *p1, S2 *p2)
{
    S2 *v0;
    int v1;

L0042f3e2:
    v0 = p2;
    v1 = p1->f28;
    fn_004618b8((int)p1 + 0x20, v1, v0);
    p2->f18 = p1;
    return;
}

// OPEN: not yet the target's code. DISTANCE order=6 size=9 slots=2 regs_local=0 regs_eval=0 bytes=32
// 0x00437827 OPEN flags=-3 -r- -O1 -Ov size=59
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };

S1 *fn_00437827(S1 *p1, S2 *p2)
{
    int v0;
    int v1;
    int v2;

    v0 = p2->f18;
    v1 = (v0 ^ (v0 >> 0x1f)) - (v0 >> 0x1f);
    v2 = p2->f14;
    p1->f0 = v2;
    p1->f4 = v1;
    return p1;
}

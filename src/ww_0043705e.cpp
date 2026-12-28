// OPEN: not yet the target's code. DISTANCE order=16 size=6 slots=2 regs_local=0 regs_eval=10 bytes=55
// 0x0043705e OPEN flags=-3 -r- -O1 -Ov size=109
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern short g_004a294c;

int fn_0043705e(S1 *p1, int p2, int p3)
{
    int v0;

    if (g_004a294c > 0) {
        return ((int (*)(S1 *))p1->f0->f20)(p1) + p2 + ((p1->f14 + 3) & -4) * p3;
    }
    v0 = p1->f18;
    return ((int (*)(S1 *))p1->f0->f20)(p1) + p2 + ((v0 ^ (v0 >> 0x1f)) - (v0 >> 0x1f) - 1 - p3) * ((p1->f14 + 3) & -4);
}

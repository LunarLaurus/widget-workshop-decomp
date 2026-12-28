// OPEN: not yet the target's code. DISTANCE order=6 size=9 slots=2 regs_local=0 regs_eval=0 bytes=29
// 0x004370cb OPEN flags=-3 -r- -O1 -Ov size=76
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
extern short g_004a294c;

int fn_004370cb(S1 *p1, int p2, int p3)
{
    int v0;

    if (g_004a294c > 0) {
        return ((p1->f14 + 3) & -4) * p3 + p2;
    }
    v0 = p1->f18;
    return ((v0 ^ (v0 >> 0x1f)) - (v0 >> 0x1f) - 1 - p3) * ((p1->f14 + 3) & -4) + p2;
}

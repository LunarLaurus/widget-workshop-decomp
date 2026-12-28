// OPEN: not yet the target's code. DISTANCE order=3 size=0 slots=0 regs_local=0 regs_eval=1 bytes=4
// 0x004370cb OPEN flags=-3 -r- -O1 -Ov size=76
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
extern short g_004a294c;

int fn_004370cb(S1 *p1, int p2, int p3)
{
    int v0;

    if (g_004a294c > 0) {
        return ((p1->f14 + 3) & -4) * p3 + p2;
    }
    return (((v0 = p1->f18) ^ (0 >> 0x1f)) - (v0 >> 0x1f) - 1 - p3) * ((p1->f14 + 3) & -4) + p2;
}

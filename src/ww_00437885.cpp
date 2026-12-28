// OPEN: not yet the target's code. DISTANCE order=5 size=3 slots=1 regs_local=0 regs_eval=0 bytes=27
// 0x00437885 OPEN flags=-3 size=43
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern short g_004a294c;

int fn_00437885(S1 *p1)
{
    S1 *v2;
    int v0;

    v0 = g_004a294c <= 0 ? -((v2->f14 + 3) & -4) : (p1->f14 + 3) & -4;
    return v0;
}

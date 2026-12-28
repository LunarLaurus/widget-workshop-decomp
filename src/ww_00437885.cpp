// 0x00437885 MATCH flags=-3 -r- size=43
// Written by hand from the original. Names are guesses.
struct S1 { char pad[0x14]; int f14; };
extern short g_004a294c;
int fn_00437885(S1 *p)
{
    return g_004a294c > 0 ? (p->f14 + 3) & -4 : -((p->f14 + 3) & -4);
}

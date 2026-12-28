// 0x004370cb MATCH flags=-3 -r- -O1 -Ov size=76
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
#include <stdlib.h>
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
    return (__abs__(v0) - 1 - p3) * ((p1->f14 + 3) & -4) + p2;
}

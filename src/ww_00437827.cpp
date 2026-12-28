// 0x00437827 MATCH flags=-3 -r- -O1 -Ov size=59
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
#include <stdlib.h>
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
    v1 = __abs__(v0);
    v2 = p2->f14;
    p1->f0 = v2;
    p1->f4 = v1;
    return p1;
}

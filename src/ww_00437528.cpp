// OPEN: not yet the target's code. DISTANCE order=20 size=12 slots=4 regs_local=0 regs_eval=0 bytes=214
// 0x00437528 OPEN flags=-3 -r- -O1 -Ov size=265
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
#include <stdlib.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern short g_004a294c;
int fn_0043749e(int, int, int);
int __stdcall fn_00484e59(int, int, int, int, int, int, int, int, int, int, int, int, int);

void fn_00437528(S1 *p1, int p2, int p3, int p4, int p5, int p6)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;

    if (g_004a294c > 0) {
        v0 = p1->f18;
        v1 = p1->f14;
        fn_0043749e(((int (*)(S1 *))p1->f0->f20)(p1), (v1 + 3) & -4, __abs__(v0));
        v2 = p1->f18;
        p1->f18 = __abs__(v2);
    }
    v3 = p1->f18;
    fn_00484e59(p2, p3, p4, p5 - p3, p6 - p4, 0, 0, p1->f14, __abs__(v3), ((int (*)(S1 *))p1->f0->f20)(p1), (int)p1 + 0x10, 0, 0xcc0020);
    if (g_004a294c > 0) {
        v4 = p1->f18;
        v5 = p1->f14;
        fn_0043749e(((int (*)(S1 *))p1->f0->f20)(p1), (v5 + 3) & -4, __abs__(v4));
        v6 = p1->f18;
        p1->f18 = -(__abs__(v6));
    }
}

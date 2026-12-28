// OPEN: not yet the target's code. DISTANCE order=69 size=135 slots=11 regs_local=0 regs_eval=2 bytes=43
// 0x00437827 OPEN flags=-3 -r- -O1 -Ov size=59
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; unsigned short f8; };
struct S2 { int f0; unsigned short f4; };

int fn_00437827(S1 *p1, S2 *p2)
{
    S2 *v0;
    int v1;
    int v2;

L0043d068:
    v0 = p2;
    v1 = v0->f0;
    v2 = v1;
    p1->f4 = v2;
    p1->f8 = v0->f4;
    p1->f0 = 0;
    return 6;
}

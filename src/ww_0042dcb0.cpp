// OPEN: not yet the target's code. DISTANCE order=14 size=13 slots=4 regs_local=0 regs_eval=1 bytes=83
// 0x0042dcb0 OPEN flags=-3 -r- -O1 -Ov size=103
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[19]; int f6c; };
int fn_00422f2f(int, int, int, int, int);

int fn_0042dcb0(S2 *p1, int p2)
{
    S1 *v1;

    if (p1->f6c == 0) {
        v1 = (S1 *)((int)p1 + 0x48);
    } else if (p1->f1c) {
        v1 = (S1 *)((int)p1 + 0x34);
    } else {
        v1 = (S1 *)((int)p1 + 0x20);
    }
    return fn_00422f2f(v1->f0, p2, p1->f0, p1->f4, (int)v1 + 4);
}

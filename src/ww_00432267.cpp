// OPEN: not yet the target's code. DISTANCE order=25 size=21 slots=8 regs_local=0 regs_eval=0 bytes=83
// 0x00432267 OPEN flags=-3 -r- -O1 -Ov size=126
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; };
int fn_00411a0f(S1 *, int);
int fn_00422d32(int, short, int);

void fn_00432267(int p1, short p2, int p3, int p4, int p5, int p6)
{
    S1 loc16;

    if (p2 <= 0x1e) {
        fn_00411a0f(&loc16, (int)&p4);
        fn_00422d32(p1 + 0xc28, p2, p3);
        return;
    }
    fn_00411a0f(&loc16, (int)&p4);
    fn_00422d32(p1 + 0xc38, p2 - 0x1e, p3);
}

// OPEN: not yet the target's code. DISTANCE order=5 size=9 slots=11 regs_local=0 regs_eval=4 bytes=48
// 0x00432fbe OPEN flags=-3 -r- -O1 -Ov size=82
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[13]; int f34; int f38; int f3c; };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int unk20; };
int fn_00437481(int, S2 *, int);

int fn_00432fbe(S1 *p1, int p2, int p3, int p4)
{
    S2 loc36;

    loc36.f18 = p1->f34;
    loc36.f1c = p1->f38;
    loc36.f10 = p3;
    loc36.f14 = p4;
    loc36.f0 = loc36.f10;
    loc36.f8 = loc36.f10 + loc36.f18;
    loc36.f4 = loc36.f14;
    loc36.fc = loc36.f14 + loc36.f1c;
    return fn_00437481(p2, &loc36, p1->f3c);
}

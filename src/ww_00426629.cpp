// OPEN: not yet the target's code. DISTANCE order=15 size=15 slots=10 regs_local=0 regs_eval=4 bytes=52
// 0x00426629 OPEN flags=-3 -r- -O1 -Ov size=104
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int fc; };
struct S2 { int f0; int f4; unsigned short f8; unsigned short fa; int fc; int unk10; };
int fn_0041198a(S2 *, int, int);
int fn_004263f1(S1 *);
int fn_0043d182(int, int);

int fn_00426629(S1 *p1, int p2)
{
    S2 loc20;

    loc20.fc = p2;
    loc20.fa = 0;
    loc20.f8 = 0;
    fn_0041198a(&loc20, *(int *)((char *)&loc20 + 8), loc20.fc);
    p1->f8 = loc20.f0;
    p1->fc = loc20.f4;
    return fn_0043d182(fn_004263f1(p1), (int)p1 + 8);
}

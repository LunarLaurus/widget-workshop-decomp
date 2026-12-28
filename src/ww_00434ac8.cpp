// OPEN: not yet the target's code. DISTANCE order=2 size=0 slots=4 regs_local=0 regs_eval=0 bytes=3
// 0x00434ac8 OPEN flags=-3 -r- -O1 -Ov size=69
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; int unk4[65]; };
extern int g_004a270c;
int fn_00415936(int, S1 *);
int fn_004347ef(int, int);
int __stdcall fn_00485087(int, int, S1 *, int);

int fn_00434ac8(int p1, int p2)
{
    S1 loc264;

    fn_00485087(p2, 0, &loc264, 0x104);
    fn_00415936(g_004a270c, &loc264);
    return fn_004347ef(p1, 1);
}

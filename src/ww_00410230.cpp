// OPEN: not yet the target's code. DISTANCE order=5 size=9 slots=4 regs_local=0 regs_eval=0 bytes=13
// 0x00410230 OPEN flags=-3 -r- -O1 -Ov size=94
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; int unk4[64]; };
extern int g_00490094;
extern int g_004a255c;
extern int g_004a2560;
int fn_0047be84(S1 *, int);
int __stdcall fn_00484c43(int, int);
int __stdcall fn_00484c4f(int, S1 *, int);

void __stdcall fn_00410230(int p1, int p2)
{
    S1 loc260;

    fn_00484c4f(p1, &loc260, 0x100);
    if (fn_0047be84(&loc260, (int)&g_00490094)) {
        g_004a255c = p1;
        g_004a2560 = fn_00484c43(g_004a255c, 0);
    }
}

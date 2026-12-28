// OPEN: not yet the target's code. DISTANCE order=7 size=8 slots=2 regs_local=0 regs_eval=0 bytes=21
// 0x00418ae2 OPEN flags=-3 -r- size=64
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0[11]; short unk2c; int f2e; };
extern int g_004a2d4e;
int fn_00437117(int, int);
int __stdcall fn_00484edd(int);
int __stdcall fn_00484edd(int, int, int);
int __stdcall fn_00484f25(int);

int fn_00418ae2(S1 *p1, int p2)
{
    int v1;

    v1 = fn_00484edd(p2, g_004a2d4e, 0);
    fn_00437117(p1->f2e, p2);
    fn_00484edd(p2);
    fn_00484f25(p2);
}

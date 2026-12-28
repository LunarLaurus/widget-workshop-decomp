// OPEN: not yet the target's code. DISTANCE order=101 size=77 slots=19 regs_local=0 regs_eval=2 bytes=135
// 0x004102bb OPEN flags=-3 -r- -O1 -Ov size=179
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00490158;
extern int g_004a36c4;
extern S1 *g_004a4330;
int fn_004107f3(void);
int fn_0048482f(int, int);
int fn_00482ee8(int);
int __stdcall fn_00410704(int, int, int, int);

int fn_004102bb(int p1)
{
    if (g_004a36c4) {
        g_004a4330->f0 += 1;
        fn_0048482f(g_004a36c4, 3);
    }
    g_004a36c4 = 0;
    fn_004107f3();
    if (p1) {
        fn_00410704(0, p1, (int)&g_00490158, 0x1000);
    }
    return fn_00482ee8(-1);
}

// OPEN: not yet the target's code. DISTANCE order=83 size=134 slots=22 regs_local=0 regs_eval=0 bytes=92
// 0x00410638 OPEN flags=-3 -r- -O1 -Ov size=120
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00490158;
extern int g_00498e04;
extern S1 *g_004a4330;
int fn_00484bd1(void);
int fn_0047f4a0(int, int);
int fn_00482ee8(int);
int __stdcall fn_004402bd(int, int, int, int);

int fn_00410638(int p1)
{
    if (g_00498e04) {
        g_004a4330->f0 += 1;
        fn_0047f4a0(g_00498e04, 3);
    }
    g_00498e04 = 0;
    fn_00484bd1();
    if (p1) {
        fn_004402bd(0, p1, (int)&g_00490158, 0x1000);
    }
    return fn_00482ee8(-1);
}

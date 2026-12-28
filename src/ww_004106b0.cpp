// 0x004106b0 MATCH flags=-3 -r- -O1 -Ov size=83
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00490158;
extern int g_00498e04;
extern S1 *g_004a4330;
int fn_004107f3(void);
int fn_0044028e(int, int);
int fn_00482ee8(int);
int __stdcall fn_00484bd1(int, int, int, int);

int fn_004106b0(int p1)
{
    if (g_00498e04) {
        g_004a4330->f0 += 1;
        fn_0044028e(g_00498e04, 3);
    }
    g_00498e04 = 0;
    fn_004107f3();
    if (p1) {
        fn_00484bd1(0, p1, (int)&g_00490158, 0x1000);
    }
    return fn_00482ee8(-1);
}

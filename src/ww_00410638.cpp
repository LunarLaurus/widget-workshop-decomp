// OPEN: not yet the target's code. DISTANCE order=4 size=3 slots=10 regs_local=0 regs_eval=0 bytes=31
// 0x00410638 OPEN flags=-3 -r- -O1 -Ov size=120
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0[64]; int f100; int unk104; };
extern int g_00490128;
extern int g_0049012c;
int fn_004402bd(void);
int fn_0047f4a0(S1 *, int, int, int);
int fn_00482ee8(int);
int __stdcall fn_00484a7b(int);
int __stdcall fn_00484bd1(int, S1 *, int, int);

void fn_00410638(int p1, int p2, int p3)
{
    S1 loc264;

    fn_0047f4a0(&loc264, (int)&g_0049012c, p1, p2);
    if (!g_00490128) {
        goto L004106ac;
    }
    loc264.f100 = fn_00484bd1(0, &loc264, p3, 0x1003);
    if ((short)fn_00484a7b(0x10) < 0) {
    }
    if (loc264.f100 != 2) {
        goto L0041069f;
    }
    fn_004402bd();
    fn_00482ee8(-1);
    goto L004106ac;
L0041069f:
    if (loc264.f100 != 7) {
        goto L004106ac;
    }
    g_00490128 = 0;
L004106ac:
    ;
}

// OPEN: not yet the target's code. DISTANCE order=12 size=0 slots=0 regs_local=0 regs_eval=0 bytes=8
// 0x00417abc OPEN flags=-3 -r- -O1 -Ov size=184
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_004a0808;
extern int g_004a2714;
extern int g_004a2715;
extern int g_004a271d;
extern int g_004a2725;
extern int g_004a272d;
extern S1 *g_004a4330;
int fn_00417985(int, int);
int fn_00479be9(int);

int fn_00417abc(void)
{
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    g_004a272d = (int)&g_004a0808;
    fn_00479be9((int)&g_004a272d);
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    g_004a2725 = (int)&g_004a0808;
    fn_00479be9((int)&g_004a2725);
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    g_004a271d = (int)&g_004a0808;
    fn_00479be9((int)&g_004a271d);
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    g_004a2715 = (int)&g_004a0808;
    fn_00479be9((int)&g_004a2715);
    g_004a4330->f0 -= 1;
    return fn_00417985((int)&g_004a2714, 2);
}

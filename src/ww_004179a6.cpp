// OPEN: not yet the target's code. DISTANCE order=43 size=27 slots=2 regs_local=0 regs_eval=2 bytes=78
// 0x004179a6 OPEN flags=-3 -r- -O1 -Ov size=278
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_004914cc;
extern int g_004950a4;
extern int g_004a0808;
extern int g_004a08c8;
extern int g_004a2714;
extern int g_004a2715;
extern int g_004a2719;
extern int g_004a271d;
extern int g_004a2721;
extern int g_004a2725;
extern int g_004a2729;
extern int g_004a272d;
extern int g_004a2731;
extern S1 *g_004a4330;
int fn_0041782c(int);
int fn_0047dacc(void);

void fn_004179a6(void)
{
    unsigned short v0;

    fn_0047dacc();
    v0 = 8;
    fn_0041782c((int)&g_004a2714);
    g_004a2715 = (int)&g_004a08c8;
    g_004a4330->f0 += 1;
    g_004a2715 = (int)&g_004a0808;
    g_004a2719 = 0;
    g_004a4330->f0 += 1;
    g_004a2715 = (int)&g_004950a4;
    g_004a4330->f0 += 1;
    g_004a271d = (int)&g_004a08c8;
    g_004a4330->f0 += 1;
    g_004a271d = (int)&g_004a0808;
    g_004a2721 = 0;
    g_004a4330->f0 += 1;
    g_004a271d = (int)&g_004950a4;
    g_004a4330->f0 += 1;
    g_004a2725 = (int)&g_004a08c8;
    g_004a4330->f0 += 1;
    g_004a2725 = (int)&g_004a0808;
    g_004a2729 = 0;
    g_004a4330->f0 += 1;
    g_004a2725 = (int)&g_004950a4;
    g_004a4330->f0 += 1;
    g_004a272d = (int)&g_004a08c8;
    g_004a4330->f0 += 1;
    g_004a272d = (int)&g_004a0808;
    g_004a2731 = 0;
    g_004a4330->f0 += 1;
    g_004a272d = (int)&g_004950a4;
    g_004a4330->f0 += 1;
}

// OPEN: not yet the target's code. DISTANCE order=9 size=1 slots=0 regs_local=0 regs_eval=2 bytes=39
// 0x0043e88c OPEN flags=-3 -r- -O1 -Ov -k- size=183
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int g_00496c58;
extern int g_004a2f58;
extern unsigned char g_004a2f68[];
extern int g_004a303c[];
extern int g_004a3054;
extern int g_004a3058;
extern int g_004a3060;
extern int g_004a3064;
extern int g_004a3078;
int fn_0043e660(int);
int fn_0043e7f7(int);
int fn_00484d2d(int, int);

void fn_0043e88c(void)
{
    int v0;
    int v1;

    if (!(g_004a2f68[g_004a3054 << 5] & 1)) {
        goto L0043e940;
    }
    v0 = (g_004a3054 + 2) % g_004a3060;
    if ((unsigned int)fn_0043e7f7(1) < (unsigned int)g_004a3064) {
        goto L0043e940;
    }
    if (g_004a3078 != 0) {
        goto L0043e940;
    }
    fn_0043e660(g_004a303c[v0]);
    g_004a3054 = (g_004a3054 + 1) % g_004a3060;
    g_004a3058 = (g_004a3054 + 1) % g_004a3060;
    v1 = *(int *)((int)&g_004a2f68 + (v0 << 5));
    if ((char)v1 & 1) {
        goto L0043e923;
    }
    if (!((char)v1 & 2)) {
        goto L0043e940;
    }
L0043e923:
    fn_00484d2d(g_00496c58, (v0 << 5) + (int)&g_004a2f58);
L0043e940:
    ;
}

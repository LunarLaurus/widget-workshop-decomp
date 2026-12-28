// OPEN: not yet the target's code. DISTANCE order=0 size=0 slots=16 regs_local=0 regs_eval=0 bytes=12
// 0x0043f5b8 OPEN flags=-3 -r- size=481
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int g_00496c50;
extern int g_00496c54;
extern int g_00496c60;
extern int g_004a303c[];
extern int g_004a3054;
extern int g_004a3058;
extern int g_004a3064;
extern int g_004a3068;
int fn_0043e530(int, int, int);
int fn_0043e5ba(int, int, int, int, int);
int fn_0043e76c(void);
int fn_0043e7f7(int);
int fn_0043f1a5(void);
int fn_0043f48e(int);
int fn_0043f559(int, int, int, int);
int fn_0043f799(void);
int fn_0043f881(int);
int fn_00482850(int);

void fn_0043f5b8(int p1, int p2, int p3)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    if (!g_00496c54) {
        goto L0043f795;
    }
    if (g_00496c50 != 0) {
        goto L0043f5d9;
    }
    fn_0043f1a5();
L0043f5d9:
    if (!g_00496c50) {
        goto L0043f795;
    }
    fn_0043f799();
    fn_0043e76c();
    if (g_00496c60 != 0) {
        goto L0043f795;
    }
    if (g_004a3068 == 1) {
        goto L0043f61e;
    }
    fn_0043f559(p1, p2, 0, p3);
    goto L0043f795;
L0043f61e:
    v0 = fn_0043e7f7(0);
    if (!((char)p3 & 2)) {
        goto L0043f68b;
    }
    v1 = 0;
    v2 = fn_0043e5ba(g_004a303c[g_004a3054] + v0, p1, g_004a3064 - v0, p2, 0);
    v2 = fn_0043e5ba(g_004a303c[g_004a3058], p1, g_004a3064, p2, v2);
    goto L0043f74d;
L0043f68b:
    v1 = 1;
    v3 = g_004a3064 - v0;
    if ((unsigned int)v3 >= (unsigned int)p2) {
        goto L0043f72f;
    }
    fn_0043e530(g_004a303c[g_004a3054] + v0, p1, v3);
    v4 = p2 - v3;
    if (v4 <= g_004a3064) {
        goto L0043f70f;
    }
    fn_0043e530(g_004a303c[g_004a3058], p1 + v3, g_004a3064);
    v1 = 0;
    v2 = v3 + g_004a3064;
    goto L0043f74d;
L0043f70f:
    fn_0043e530(g_004a303c[g_004a3058], p1 + v3, v4);
    goto L0043f74d;
L0043f72f:
    fn_0043e530(g_004a303c[g_004a3054] + v0, p1, p2);
L0043f74d:
    if (!((char)p3 & 4)) {
        goto L0043f761;
    }
    g_00496c60 = fn_0043f881(p2);
L0043f761:
    fn_0043f48e(v0);
    if (!v1) {
        goto L0043f781;
    }
    if (!((char)p3 & 1)) {
        goto L0043f795;
    }
    fn_00482850(p1);
    goto L0043f795;
L0043f781:
    fn_0043f559(p1, p2, v2, p3);
L0043f795:
    ;
}

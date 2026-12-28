// OPEN: not yet the target's code. DISTANCE order=11 size=32 slots=15 regs_local=0 regs_eval=0 bytes=95
// 0x00417594 OPEN flags=-3 -r- size=200
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern char g_00491075[];
extern int g_00491076;
extern int g_0049129a;
extern int g_0049147c;
extern int g_00491487;
extern int g_004a270c;
extern S1 *g_004a4330;
char fn_004100e6(int, int, int, int, int);
int fn_004157e0(int);
int fn_0047bcd0(int);
int fn_0047dacc(void);
int fn_0047e65c(int, int);
int fn_004828e0(int);

int fn_00417594(void)
{
    int v1;
    unsigned short v0;
    int v3;
    int v4;

    fn_0047dacc();
    v0 = 8;
    v1 = fn_004828e0(0x307);
    if (!v1) {
        goto L004175dd;
    }
    v0 = 0x14;
    fn_004157e0(v1);
    g_004a4330->f0 -= 1;
    v0 = 8;
    goto L004175e0;
L004175dd:
L004175e0:
    g_004a270c = v1;
    g_004a4330->f0 += 1;
    if (!fn_004100e6((int)&g_0049147c, (int)&g_00491487, (int)&g_00491076, 0x104, 0)) {
        goto L0041763d;
    }
    v3 = fn_0047bcd0((int)&g_00491076);
    if (v3 < 1) {
        goto L0041764f;
    }
    if (g_00491075[v3] != 0x5c) {
        goto L0041764f;
    }
    g_00491075[v3] = 0;
    goto L0041764f;
L0041763d:
    fn_0047e65c((int)&g_00491076, 0x104);
L0041764f:
    return v4;
}

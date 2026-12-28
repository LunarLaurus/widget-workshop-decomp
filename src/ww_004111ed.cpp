// OPEN: not yet the target's code. DISTANCE order=11 size=32 slots=13 regs_local=0 regs_eval=0 bytes=52
// 0x004111ed OPEN flags=-3 -r- size=135
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00490447;
extern int g_004a2684;
extern int g_004a2688;
extern int g_004a268c;
extern int g_004a2694;
extern S1 *g_004a4330;
int fn_00410d8c(void);
int fn_00422940(int, int);
int fn_0047dacc(void);
int fn_004828e0(int);

int fn_004111ed(void)
{
    unsigned short v0;
    int v1;
    int v3;

    fn_0047dacc();
    g_004a2684 = 0;
    g_004a2688 = 0;
    g_004a268c = 0;
    v0 = 8;
    fn_00410d8c();
    g_004a4330->f0 += 1;
    v1 = fn_004828e0(0x10);
    if (v1) {
        v0 = 0x14;
        fn_00422940(v1, 0x65);
        g_004a4330->f0 -= 1;
        v0 = 8;
    }
    g_004a2694 = v1;
    g_004a4330->f0 += 1;
    return v3;
}

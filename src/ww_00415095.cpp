// OPEN: not yet the target's code. DISTANCE order=11 size=32 slots=13 regs_local=0 regs_eval=0 bytes=35
// 0x00415095 OPEN flags=-3 -r- size=98
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00490904;
extern int g_004a26f8;
extern S1 *g_004a4330;
int fn_00415028(int);
int fn_0047dacc(void);
int fn_004828e0(int);

int fn_00415095(void)
{
    unsigned short v0;
    int v1;
    int v3;

    fn_0047dacc();
    v0 = 8;
    v1 = fn_004828e0(1);
    if (v1) {
        v0 = 0x14;
        fn_00415028(v1);
        g_004a4330->f0 -= 1;
        v0 = 8;
    }
    g_004a26f8 = v1;
    g_004a4330->f0 += 1;
    return v3;
}

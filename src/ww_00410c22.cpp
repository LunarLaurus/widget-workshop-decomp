// OPEN: not yet the target's code. DISTANCE order=6 size=16 slots=9 regs_local=0 regs_eval=0 bytes=51
// 0x00410c22 OPEN flags=-3 -r- size=98
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
struct UShort { short i; };
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00490388;
extern int g_004a2668;
extern S1 *g_004a4330;
int fn_00410af4(int);
int fn_0047dacc(void);
int fn_004828e0(int);

int fn_00410c22(void)
{
    int v1;
    UShort v0;
    int v3;

    fn_0047dacc();
    v0.i = 8;
    if (v1 = fn_004828e0(1)) {
        v0.i = 0x14;
        fn_00410af4(v1);
        g_004a4330->f0--;
        v0.i = 8;
    }
    g_004a2668 = v1;
    g_004a4330->f0++;
    return v3;
}

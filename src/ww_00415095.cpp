// OPEN: not yet the target's code. DISTANCE order=6 size=16 slots=9 regs_local=0 regs_eval=0 bytes=51
// 0x00415095 OPEN flags=-3 -r- size=98
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
struct UShort { short i; };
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
    int v1;
    int v3;
    UShort v0;

    fn_0047dacc();
    v0.i = 8;
    if (v1 = fn_004828e0(1)) {
        v0.i = 0x14;
        fn_00415028(v1);
        g_004a4330->f0--;
        v0.i = 8;
    }
    g_004a26f8 = v1;
    g_004a4330->f0++;
    return v3;
}

// OPEN: not yet the target's code. DISTANCE order=11 size=32 slots=13 regs_local=0 regs_eval=0 bytes=37
// 0x0042d5dd OPEN flags=-3 -r- size=101
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00493d1c;
extern int g_004a2858;
extern S1 *g_004a4330;
int fn_0042d3fc(int);
int fn_0047dacc(void);
int fn_004828e0(int);

int fn_0042d5dd(void)
{
    unsigned short v0;
    int v1;
    int v3;

    fn_0047dacc();
    v0 = 8;
    v1 = fn_004828e0(0x115);
    if (v1) {
        v0 = 0x14;
        fn_0042d3fc(v1);
        g_004a4330->f0 -= 1;
        v0 = 8;
    }
    g_004a2858 = v1;
    g_004a4330->f0 += 1;
    return v3;
}

// OPEN: not yet the target's code. DISTANCE order=2 size=9 slots=1 regs_local=0 regs_eval=0 bytes=8
// 0x004331ff OPEN flags=-3 -r- -O1 -Ov size=39
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; };
extern int g_004949b8;
extern S2 *g_004a4330;
int fn_00466afe(S1 *, int, int);

S1 *fn_004331ff(S1 *p1)
{
    fn_00466afe(p1, 0x64, 0);
    g_004a4330->f0++;
    return p1;
}

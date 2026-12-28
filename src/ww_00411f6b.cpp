// OPEN: not yet the target's code. DISTANCE order=1 size=3 slots=1 regs_local=0 regs_eval=0 bytes=2
// 0x00411f6b OPEN flags=-3 -r- -O1 -Ov size=47
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short f0; int f2; };
struct S2 { int f0; };
extern S2 *g_004a4330;
int fn_00411f9a(S1 *, short);

void fn_00411f6b(S1 *p1, int p2)
{
    p1->f0 = 0;
    p1->f2 = 0;
    fn_00411f9a(p1, p2);
    g_004a4330->f0++;
}

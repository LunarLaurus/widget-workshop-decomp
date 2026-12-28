// OPEN: not yet the target's code. DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=1 bytes=22
// 0x0043301a OPEN flags=-3 -r- -O1 -Ov size=50
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[52]; int fd4; };
struct S2 { int f0; };
extern int g_00494a48;
extern S2 *g_004a4330;
int fn_0045d97d(S1 *, int);

S1 *fn_0043301a(S1 *p1)
{
    fn_0045d97d(p1, 0);
    p1->f0 = (int)&g_00494a48;
    p1->fd4 = 1;
    g_004a4330->f0 += 1;
    return p1;
}

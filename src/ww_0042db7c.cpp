// OPEN: not yet the target's code. DISTANCE order=10 size=41 slots=4 regs_local=0 regs_eval=0 bytes=12
// 0x0042db7c OPEN flags=-3 -r- -O1 -Ov size=63
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern char g_004945cc[];
extern int g_004945e8;
extern int *g_004a4330;

int __cdecl fn_0042db7c(int param_1)
{
    *(int *)param_1 = 0;
    (*g_004a4330)++;
    return param_1;
}

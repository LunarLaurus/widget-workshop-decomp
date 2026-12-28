// OPEN: not yet the target's code. DISTANCE order=33 size=23 slots=0 regs_local=1 regs_eval=0 bytes=37
// 0x00438dfa OPEN flags=-3 -r- -O1 -Ov size=106
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int g_00490085;
extern int g_00490087;
extern char g_004a244f[];
extern int g_004963cf;
int fn_00438d0c(int, int);
int fn_00410188(int);
int __stdcall fn_00410188(int, int);

int fn_00438dfa(void)
{
    int v0;

    fn_00410188((int)&g_004963cf, 0x104);
    v0 = fn_00410188((int)&g_004963cf);
    if (g_004a244f[v0] != 0x5c) {
        fn_00438d0c((int)&g_004963cf, (int)&g_00490085);
    }
    return fn_00438d0c((int)&g_004963cf, (int)&g_00490087);
}

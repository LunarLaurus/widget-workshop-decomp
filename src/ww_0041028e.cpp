// OPEN: not yet the target's code. DISTANCE order=1 size=3 slots=0 regs_local=0 regs_eval=0 bytes=1
// 0x0041028e OPEN flags=-3 -r- -O1 -Ov size=45
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int g_00490168;
extern int g_004a255c;
int __stdcall fn_00484a6f(int, int);
void fn_00410230(void);

int fn_0041028e(void)
{
    if (g_00490168) {
        return 0;
    }
    g_004a255c = 0;
    fn_00484a6f((int)fn_00410230, 0);
    return (g_004a255c != 0) & 1;
}

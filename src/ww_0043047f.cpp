// OPEN: not yet the target's code. DISTANCE order=8 size=10 slots=0 regs_local=0 regs_eval=0 bytes=19
// 0x0043047f OPEN flags=-3 -r- -O1 -Ov size=54
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern "C" int __stdcall SetWindowPos(void *, short, int, int, int, int, int);
extern void fn_004725c3(void *);
extern int g_0049f618;

int fn_0043047f(int *param_1)
{
    SetWindowPos((void *)param_1[7], g_0049f618, 0, 0, 0, 0, 3);
    fn_004725c3(param_1);
    return 0;
}

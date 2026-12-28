// 0x0041028e MATCH flags=-3 -r- -O1 -Ov size=45
// Written by hand from the original. Names are guesses.
extern int g_00490168;
extern int g_004a255c;
extern "C" int __stdcall fn_00484a6f(int (__stdcall *)(void *, long), long);
extern int __stdcall fn_00410230(void *, long);
int fn_0041028e(void)
{
    if (g_00490168)
        return 0;
    g_004a255c = 0;
    fn_00484a6f(fn_00410230, 0);
    return g_004a255c != 0;
}

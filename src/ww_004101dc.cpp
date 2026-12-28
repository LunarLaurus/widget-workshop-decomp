// 0x004101dc MATCH flags=-3 -r- -O1 -Ov size=83
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int g_00490085;
extern int g_00490087;
extern char g_004a244f[];
extern int g_004a2450;
int fn_0047bc10(int, int);
int fn_0047bcd0(int);
int __stdcall fn_004847ed(int, int);

int fn_004101dc(void)
{
    int v0;

    fn_004847ed((int)&g_004a2450, 0x104);
    v0 = fn_0047bcd0((int)&g_004a2450);
    if (g_004a244f[v0] != 0x5c) {
        fn_0047bc10((int)&g_004a2450, (int)&g_00490085);
    }
    return fn_0047bc10((int)&g_004a2450, (int)&g_00490087);
}

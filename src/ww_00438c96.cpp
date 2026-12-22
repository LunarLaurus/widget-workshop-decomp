// 0x00438c96 MATCH flags=-3 -r- size=74
// refs: 0x00484e23 an import, data 0x00496370 and 0x00496378 (a function pointer)
extern int g_00496370;
extern int (__stdcall *g_00496378)(int, int, int);
extern int __stdcall fn_00484e23(int, int, int, int, int, int);  // GUESS: an import
int fn_00438c96(int a, int b, int c)  // GUESS: calls the newer entry point when there is one
{
    int r;
    if (g_00496370 == 0)
        return fn_00484e23(a, b, 0, c, 0, 0);
    r = g_00496378(a, b, c);
    if ((r & 0xffff) == 0)
        return 0;
    return r;
}

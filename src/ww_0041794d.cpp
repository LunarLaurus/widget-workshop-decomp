// 0x0041794d MATCH flags=-3 size=28
extern int g_00491488;
extern char g_004a271d;
extern void fn_0041783b(int);
// refs: call 0x0041783b, data 0x00491488, data 0x004a271d
char* fn_0041794d(int a)
{
    if (g_00491488 == 0)
        fn_0041783b(a);
    return &g_004a271d;
}

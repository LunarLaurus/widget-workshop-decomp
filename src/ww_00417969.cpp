// 0x00417969 MATCH flags=-3 -r- size=28
// refs: call 0x0041783b, data 0x00491488, data 0x004a272d
extern int g_00491488;
extern char g_004a272d[];
extern void fn_0041783b(int);  // GUESS
char* fn_00417969(int a)  // GUESS: lazily initialises, then returns a static buffer
{
    if (g_00491488 == 0)
        fn_0041783b(a);
    return g_004a272d;
}

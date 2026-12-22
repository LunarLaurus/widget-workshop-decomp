// 0x0043ed89 MATCH flags=-3 -O1 -r- size=28
// refs: 0x00484d1b an import, data 0x00496c98
extern int g_00496c98;
extern void __stdcall fn_00484d1b(int);  // GUESS: an import (a handle close)
void fn_0043ed89()  // GUESS: closes the handle if there is one
{
    if (g_00496c98) {
        fn_00484d1b(g_00496c98);
        g_00496c98 = 0;
    }
}

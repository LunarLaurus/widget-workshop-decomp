// 0x004107f3 MATCH flags=-3 -O1 -r- size=55
// refs: 0x0048498b an import, data 0x00490174 0x0049016c
extern int g_00490174;
extern int g_0049016c;
extern void __stdcall fn_0048498b(int);  // GUESS: an import (FreeLibrary)
void fn_004107f3()  // GUESS: frees the two loaded modules
{
    if (g_00490174) {
        fn_0048498b(g_00490174);
        g_00490174 = 0;
    }
    if (g_0049016c) {
        fn_0048498b(g_0049016c);
        g_0049016c = 0;
    }
}

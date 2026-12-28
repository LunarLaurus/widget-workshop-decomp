// OPEN: not yet the target's code. DISTANCE order=80 size=210 slots=21 regs_local=0 regs_eval=0 bytes=29
// 0x0041028e OPEN flags=-3 -O1 -r- size=45
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0048498b an import, data 0x00490174 0x0049016c
extern int g_00490168;
extern int g_0049016c;
extern void __stdcall fn_0048498b(int);  // GUESS: an import (FreeLibrary)
void fn_0041028e()  // GUESS: frees the two loaded modules
{
    if (g_00490168) {
        fn_0048498b(g_00490168);
        g_00490168 = 0;
    }
    if (g_0049016c) {
        fn_0048498b(g_0049016c);
        g_0049016c = 0;
    }
}

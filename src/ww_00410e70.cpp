// OPEN: not yet the target's code. DISTANCE order=71 size=170 slots=11 regs_local=0 regs_eval=2 bytes=31
// 0x00410e70 OPEN flags=-3 -O1 -r- size=51
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0048498b an import, data 0x00490174 0x0049016c
extern int g_004a2688;
extern int g_0049016c;
extern void __stdcall fn_00482850(int);  // GUESS: an import (FreeLibrary)
void fn_00410e70()  // GUESS: frees the two loaded modules
{
    if (g_004a2688) {
        fn_00482850(g_004a2688);
        g_004a2688 = 0;
    }
    if (g_0049016c) {
        fn_00482850(g_0049016c);
        g_0049016c = 0;
    }
}

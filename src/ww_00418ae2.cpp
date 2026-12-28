// OPEN: not yet the target's code. DISTANCE order=3 size=2 slots=0 regs_local=0 regs_eval=0 bytes=18
// 0x00418ae2 OPEN flags=-3 -r- -O1 -Ov size=64
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
#include <windows.h>
extern int fn_00437117(...);
extern int g_004a2d4e;

void __cdecl fn_00418ae2(int param_1, void *param_2)
{
    void *hPal;

    hPal = (void *)SelectPalette(param_2,(void *)(g_004a2d4e), 0);
    RealizePalette(param_2);
    fn_00437117(*(int *)(param_1 + 0x2e), param_2);
    SelectPalette(param_2, hPal, 0);
}

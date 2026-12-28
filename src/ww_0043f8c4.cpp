// OPEN: not yet the target's code. DISTANCE order=2 size=3 slots=1 regs_local=0 regs_eval=0 bytes=54
// 0x0043f8c4 OPEN flags=-3 -r- -O1 -Ov size=138
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
#include <windows.h>
extern int fn_0043f799(...);
extern int fn_0043e7f7(...);
extern int fn_0043f48e(...);
typedef int(__cdecl * function_pointer) (...);
extern int g_00496c50;
extern int (*g_00496c5c)(...);
extern int g_004a303c;
extern int g_004a3054;
extern int g_004a3058;
extern int g_004a3064;
extern int g_004a3068;

void __cdecl fn_0043f8c4(char *param_1)
{
    unsigned int uVar1;

    if (g_00496c50 == 0) {
        g_00496c5c = 0;
        return;
    }
    fn_0043f799();
    g_00496c5c = (int (*)(...))((int)param_1);
    if ((param_1 != (char *)0x0) && (g_004a3068 == 1)) {
        uVar1 = fn_0043e7f7(0);
        (*g_00496c5c)((&g_004a303c)[g_004a3054] + uVar1, g_004a3064 - uVar1);
        (*g_00496c5c)((&g_004a303c)[g_004a3058], g_004a3064);
        fn_0043f48e(uVar1);
    }
    return;
}

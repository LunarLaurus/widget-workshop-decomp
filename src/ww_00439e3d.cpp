// OPEN: not yet the target's code. DISTANCE order=21 size=10 slots=7 regs_local=0 regs_eval=3 bytes=45
// 0x00439e3d OPEN flags=-3 -r- -O1 -Ov size=72
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern int fn_00480ec4(...);
extern int g_00439e75;
extern int g_00439e7d;

long __cdecl fn_00439e3d(double param_1)
{
    int uVar1;

    if (g_00439e75 <= param_1) {
        return 0x7ffffffe;
    }
    if (param_1 <= g_00439e7d) {
        return 0x80000002;
    }
    uVar1 = fn_00480ec4();
    return uVar1;
}

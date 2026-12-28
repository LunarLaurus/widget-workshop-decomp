// OPEN: not yet the target's code. DISTANCE order=25 size=13 slots=7 regs_local=0 regs_eval=1 bytes=66
// 0x0045bd72 OPEN flags=-3 -r- -O1 -Ov size=83
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern int fn_0041e56e(...);
extern int fn_00480e90(...);
extern int fn_00480ec4(...);
typedef int(__cdecl * function_pointer) (...);

void __cdecl fn_0045bd72(int *param_1)
{
    int iVar1;
    double fVar2;

    fVar2 = fn_0041e56e((int)param_1, 0);
    fn_00480e90((double)fVar2);
    iVar1 = fn_00480ec4();
    if ((iVar1 + -1) != *(int *)((int)param_1 + 0x142)) {
        *(int *)((int)param_1 + 0x142) = iVar1 + -1;
        (**(function_pointer *)(*param_1 + 0xc))();
    }
}

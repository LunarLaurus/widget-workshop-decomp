// OPEN: not yet the target's code. DISTANCE order=3 size=2 slots=0 regs_local=0 regs_eval=0 bytes=75
// 0x0043635a OPEN flags=-3 -r- -O1 -Ov size=88
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct V_0043635a_param_2 { virtual int v0(); virtual int v1(); };
struct V_0043635a_piVar1 { virtual int v0(); virtual int v1(); };
extern int fn_00435ee8(int, int, int, int);

int fn_0043635a(int param_1, int *param_2)
{
    int *piVar1;

    for (piVar1 = *(int **)(4 + param_1); piVar1 != 0; piVar1 = (int *)piVar1[2]) {
        if (((V_0043635a_param_2 *)param_2)->v1() < ((V_0043635a_piVar1 *)piVar1)->v1()) {
            break;
        }
    }
    fn_00435ee8(param_1, (int)param_2, (int)piVar1, 0);
}

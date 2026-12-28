// OPEN: not yet the target's code. DISTANCE order=20 size=2 slots=1 regs_local=0 regs_eval=0 bytes=52
// 0x004363b2 OPEN flags=-3 -r- -O1 -Ov size=62
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct V_004363b2_piVar1 { virtual int v0(); virtual int v1(); };

int *fn_004363b2(int param_1, int param_2)
{
    int *piVar1;

    for (piVar1 = *(int **)(4 + param_1); 1; piVar1 = (int *)piVar1[2]) {
        if (piVar1 == 0) {
            return 0;
        } else if (param_2 == ((V_004363b2_piVar1 *)piVar1)->v1()) {
            break;
        }
    }
    return piVar1;
}

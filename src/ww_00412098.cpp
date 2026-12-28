// OPEN: not yet the target's code. DISTANCE order=8 size=2 slots=3 regs_local=0 regs_eval=0 bytes=49
// 0x00412098 OPEN flags=-3 -r- -O1 -Ov size=84
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct V_00412098_param_1;
struct V_00412098_param_1 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual unsigned int v8(int, int); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(void *, int); };
extern int g_00490494;

void fn_00412098(V_00412098_param_1 *param_1, unsigned int param_2)
{
    unsigned int uVar1;
    unsigned int local_c;

    if ((param_1->v8(0, 1) % param_2) != 0) {
        for (local_c = 0; local_c < (param_2 - uVar1 % param_2); local_c = local_c + 1) {
            param_1->v12(&g_00490494, 1);
        }
    }
}

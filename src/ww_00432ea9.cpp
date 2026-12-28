// OPEN: not yet the target's code. DISTANCE order=44 size=21 slots=19 regs_local=0 regs_eval=4 bytes=81
// 0x00432ea9 OPEN flags=-3 -r- -O1 -Ov size=109
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct V_00432ea9_puVar1 {
    virtual int v0(int, int, int);
};


void fn_00432ea9(int * param_1, int param_2)
{
  int *puVar1;

  puVar1 = *(int **)
            (*(int *)(*(int *)(param_1[9] + param_1[0xd] * 4) + 4) +
            *(int *)(*(int *)(param_1[9] + param_1[0xd] * 4) + 0x14) * 4);
  ((V_00432ea9_puVar1*)puVar1)->v0(param_2, *param_1, param_1[1]);
}

// OPEN: not yet the target's code. DISTANCE order=15 size=11 slots=4 regs_local=1 regs_eval=0 bytes=77
// 0x0043635a OPEN flags=-3 -r- -O1 -Ov size=88
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct V_0043635a_param_2 {
    virtual int v0();
    virtual int v1();
};

struct V_0043635a_piVar1 {
    virtual int v0();
    virtual int v1();
};

extern int fn_00435ee8(int, int, int, int);

void fn_0043635a(int param_1, int * param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;

  for (piVar1 = *(int **)(param_1 + 4); piVar1 != 0; piVar1 = (int *)piVar1[2]) {
    iVar2 = ((V_0043635a_param_2*)param_2)->v1();
    iVar3 = ((V_0043635a_piVar1*)piVar1)->v1();
    if (iVar2 < iVar3) break;
  }
  fn_00435ee8(param_1,(int)param_2,(int)piVar1,0);
}

// OPEN: not yet the target's code. DISTANCE order=23 size=6 slots=3 regs_local=0 regs_eval=0 bytes=56
// 0x004363b2 OPEN flags=-3 -r- -O1 -Ov size=62
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct V_004363b2_piVar1 {
    virtual int v0();
    virtual int v1();
};


int * fn_004363b2(int param_1, int param_2)
{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(param_1 + 4);
  while( 1 ) {
    if (piVar1 == 0) {
      return 0;
    }
    iVar2 = ((V_004363b2_piVar1*)piVar1)->v1();
    if (iVar2 == param_2) break;
    piVar1 = (int *)piVar1[2];
  }
  return piVar1;
}

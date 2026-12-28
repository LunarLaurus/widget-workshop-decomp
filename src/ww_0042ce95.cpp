// OPEN: not yet the target's code. DISTANCE order=13 size=2 slots=4 regs_local=0 regs_eval=0 bytes=45
// 0x0042ce95 OPEN flags=-3 -r- -O1 -Ov size=65
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern "C" int __stdcall EndDialog(void *, unsigned int);
extern int fn_00473f7a(void *, unsigned int, unsigned int);

int fn_0042ce95(int * param_1, unsigned int param_2, unsigned int param_3)
{
  int uVar1;

  if (param_2 - 0x65 < 4) {
    EndDialog((void *)param_1[7],param_2);
    return 1;
  }
  uVar1 = fn_00473f7a(param_1,param_2,param_3);
  return uVar1;
}

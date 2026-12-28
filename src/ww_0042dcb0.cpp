// OPEN: not yet the target's code. DISTANCE order=20 size=13 slots=4 regs_local=0 regs_eval=1 bytes=83
// 0x0042dcb0 OPEN flags=-3 -r- -O1 -Ov size=103
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct RECT { long left, top, right, bottom; };
extern void fn_00422f2f(int, void *, int, int, void *);

void fn_0042dcb0(int * param_1, int * param_2)
{
  int *local_8;

  if (param_1[0x1b] == 0) {
    local_8 = param_1 + 0x12;
  }
  else if (param_1[7] == 0) {
    local_8 = param_1 + 8;
  }
  else {
    local_8 = param_1 + 0xd;
  }
  fn_00422f2f(*local_8,param_2,*param_1,param_1[1],(RECT *)(local_8 + 1));
}

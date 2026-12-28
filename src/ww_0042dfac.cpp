// OPEN: not yet the target's code. DISTANCE order=10 size=13 slots=3 regs_local=0 regs_eval=0 bytes=27
// 0x0042dfac OPEN flags=-3 -r- -O1 -Ov size=85
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct RECT { long left, top, right, bottom; };
extern "C" int __stdcall CopyRect(void *, RECT *);
extern void fn_00422f2f(int, void *, int, int, void *);

void fn_0042dfac(int * param_1, int * param_2)
{
  int *local_8;
  RECT *local_c;
  RECT local_1c;
  
  local_c = (RECT *)(param_1[9] * 0x10 + param_1[7]);
  CopyRect(&local_1c,local_c);
  local_8 = param_1;
  fn_00422f2f(param_1[8],param_2,*param_1,param_1[1],&local_1c);
  return;
}

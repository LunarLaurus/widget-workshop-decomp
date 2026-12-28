// OPEN: not yet the target's code. DISTANCE order=5 size=10 slots=1 regs_local=0 regs_eval=0 bytes=25
// 0x004113f0 OPEN flags=-3 -r- -O1 -Ov size=47
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_0041141f(void *, short);
extern int * g_004a4330;

unsigned short * fn_004113f0(unsigned short * param_1, short param_2)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  fn_0041141f(param_1,param_2);
  (*g_004a4330)++;
  return param_1;
}

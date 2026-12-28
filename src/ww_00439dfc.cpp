// OPEN: not yet the target's code. DISTANCE order=17 size=4 slots=3 regs_local=0 regs_eval=3 bytes=43
// 0x00439dfc OPEN flags=-3 -r- -O1 -Ov size=65
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern int g_004a1918;
extern int g_004a191c;

int fn_00439dfc(int * param_1)
{
  if ((*param_1 - 1U < 2) || (*param_1 != 3)) {
    param_1[6] = 0;
    param_1[7] = 0;
  }
  else {
    param_1[6] = g_004a1918;
    param_1[7] = g_004a191c;
  }
  return 1;
}

// OPEN: not yet the target's code. DISTANCE order=3 size=2 slots=0 regs_local=0 regs_eval=0 bytes=19
// 0x0043449b OPEN flags=-3 -r- -O1 -Ov size=55
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_004238e5(int, char);
extern void fn_004725c3(void *);
extern int g_004a2848;

void fn_0043449b(int * param_1, char param_2)
{
  if ((g_004a2848 != 0) && (param_1[0x4d0] != 0)) {
    fn_004238e5(g_004a2848,param_2);
  }
  fn_004725c3(param_1);
}

// OPEN: not yet the target's code. DISTANCE order=10 size=11 slots=0 regs_local=0 regs_eval=2 bytes=20
// 0x00410e70 OPEN flags=-3 -r- size=51
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_00482850(void *);
extern int g_004a2688;
extern int g_004a268c;
extern int * g_004a2680;

void fn_00410e70(void)
{
  if (g_004a2688 != 0) {
    g_004a2688 = 0;
    g_004a268c = 0;
  }
  fn_00482850(g_004a2680);
}

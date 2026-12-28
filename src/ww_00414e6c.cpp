// OPEN: not yet the target's code. DISTANCE order=3 size=3 slots=4 regs_local=0 regs_eval=1 bytes=21
// 0x00414e6c OPEN flags=-3 -r- size=39
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern char fn_004263fc(int);
extern void fn_00414aa8(unsigned int, char);
extern int g_004a2848;

void fn_00414e6c(void)
{
  char cVar1;

  cVar1 = fn_004263fc(g_004a2848);
  fn_00414aa8(0xffffffff,cVar1);
}

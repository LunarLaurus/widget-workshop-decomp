// OPEN: not yet the target's code. DISTANCE order=8 size=28 slots=0 regs_local=0 regs_eval=0 bytes=13
// 0x00438db5 OPEN flags=-3 -r- -O1 -Ov size=69
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern "C" int __stdcall FreeLibrary(int);
extern void fn_00438d03(void);
extern int g_00496370;

void fn_00438db5(void)
{
  fn_00438d03();
  fn_00438d03();
  fn_00438d03();
  fn_00438d03();
  if (g_00496370 != 0) {
    FreeLibrary(g_00496370);
  }
}

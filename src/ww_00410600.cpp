// OPEN: not yet the target's code. DISTANCE order=9 size=8 slots=0 regs_local=0 regs_eval=0 bytes=36
// 0x00410600 OPEN flags=-3 -r- -O1 -Ov size=55
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern "C" unsigned long __stdcall GetVersion(void);

int fn_00410600(void)
{
  unsigned long DVar1;

  DVar1 = GetVersion();
  if ((DVar1 & 0x80000000) == 0) {
    return 2;
  }
  if ((DVar1 & 0xff) < 4) {
    return 0;
  }
  return 1;
}

// OPEN: not yet the target's code. DISTANCE order=14 size=24 slots=8 regs_local=0 regs_eval=0 bytes=38
// 0x0043fd1c OPEN flags=-3 -r- -O1 -Ov size=46
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern "C" int __stdcall MulDiv(int, int, int);
extern int fn_0043f8be(void);

void fn_0043fd1c(int param_1)
{
  int iVar1;
  int nNumber;
  int nDenominator;

  nDenominator = 1000;
  iVar1 = fn_0043f8be();
  iVar1 = iVar1 * 0x2b11;
  nNumber = MulDiv(param_1,0x1656,0x1200);
  MulDiv(nNumber,iVar1,nDenominator);
}

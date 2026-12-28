// OPEN: not yet the target's code. DISTANCE order=3 size=5 slots=0 regs_local=0 regs_eval=0 bytes=23
// 0x00436808 OPEN flags=-3 -r- -O1 -Ov size=57
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern "C" void * __stdcall GetDC(int);
extern "C" unsigned int __stdcall GetDeviceCaps(void *, int);
extern "C" int __stdcall ReleaseDC(int, void *);

char fn_00436808(void)
{
  void * hdc;
  unsigned int uVar1;

  hdc = GetDC(0);
  uVar1 = GetDeviceCaps(hdc,0x26);
  ReleaseDC(0,hdc);
  return (uVar1 & 0x100) != 0;
}

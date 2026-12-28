// OPEN: not yet the target's code. DISTANCE order=15 size=9 slots=2 regs_local=0 regs_eval=0 bytes=16
// 0x004403cf OPEN flags=-3 -r- -O1 -Ov size=27
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern char fn_0043f8a5(unsigned int);
extern int g_00498e08;

char fn_004403cf(unsigned int param_1)
{
  char bVar1;

  if (g_00498e08 == '\0') {
    bVar1 = fn_0043f8a5(param_1);
    return bVar1;
  }
  return 1;
}

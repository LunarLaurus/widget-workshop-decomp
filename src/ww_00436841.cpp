// OPEN: not yet the target's code. DISTANCE order=13 size=5 slots=7 regs_local=0 regs_eval=0 bytes=89
// 0x00436841 OPEN flags=-3 -r- -O1 -Ov size=101
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.

void fn_00436841(unsigned char * param_1, int param_2)
{
  int local_8;
  unsigned char local_c;

  local_8 = 0;
  if (0 < param_2) {
    do {
      local_c = (unsigned char)(((unsigned int)param_1[2] * 3 + (unsigned int)param_1[1] * 6 + (unsigned int)*param_1) / 10);
      *param_1 = local_c;
      param_1[1] = local_c;
      param_1[2] = local_c;
      local_8++;
      param_1 = param_1 + 4;
    } while (local_8 < param_2);
  }
}

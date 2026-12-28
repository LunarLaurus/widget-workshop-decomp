// OPEN: not yet the target's code. DISTANCE order=46 size=35 slots=26 regs_local=0 regs_eval=4 bytes=86
// 0x0043ce2c OPEN flags=-3 -r- -O1 -Ov size=130
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.

char fn_0043ce2c(short * param_1, short * param_2, unsigned int * param_3)
{
  *param_3 = (int)(short)(param_2[1] - param_1[1]) * (int)(short)(param_2[1] - param_1[1]) +
             (int)(short)(*param_2 - *param_1) * (int)(short)(*param_2 - *param_1);
  return *param_3 < 0x25;
}

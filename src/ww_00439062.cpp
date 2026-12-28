// OPEN: not yet the target's code. DISTANCE order=15 size=3 slots=6 regs_local=0 regs_eval=1 bytes=48
// 0x00439062 OPEN flags=-3 -r- -O1 -Ov size=56
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00439062_param_2;
#pragma pack(1)
struct S_00439062_param_2 {
    char pad0[4];
    int f4;
};
#pragma pack()


unsigned int * fn_00439062(unsigned int * param_1, S_00439062_param_2 *param_2)
{
  unsigned short uVar1;

  uVar1 = *(unsigned short *)(param_2->f4 + 6);
  *param_1 = (unsigned int)*(unsigned short *)(param_2->f4 + 4);
  param_1[1] = (unsigned int)uVar1;
  return param_1;
}

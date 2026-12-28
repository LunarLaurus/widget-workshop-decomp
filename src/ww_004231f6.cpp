// OPEN: not yet the target's code. DISTANCE order=28 size=47 slots=18 regs_local=0 regs_eval=0 bytes=58
// 0x004231f6 OPEN flags=-3 -r- -O1 -Ov size=113
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_004231f6_param_2;
#pragma pack(1)
struct S_004231f6_param_2 {
    char pad0[8];
    short f8;
    short fa;
};
#pragma pack()


short * fn_004231f6(short * param_1, S_004231f6_param_2 *param_2, short * param_3)
{
  short sVar1;
  short sVar2;

  sVar1 = param_2->f8;
  sVar2 = *param_3;
  param_1[1] = param_3[1] - param_2->fa;
  *param_1 = sVar2 - sVar1;
  return param_1;
}

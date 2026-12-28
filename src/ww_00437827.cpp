// OPEN: not yet the target's code. DISTANCE order=13 size=2 slots=6 regs_local=0 regs_eval=0 bytes=38
// 0x00437827 OPEN flags=-3 -r- -O1 -Ov size=59
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00437827_param_2;
#pragma pack(1)
struct S_00437827_param_2 {
    char pad0[20];
    int f14;
    unsigned int f18;
};
#pragma pack()


int * fn_00437827(int * param_1, S_00437827_param_2 *param_2)
{
  unsigned int uVar1;
  unsigned int uVar2;

  uVar1 = param_2->f18;
  uVar2 = (int)uVar1 >> 0x1f;
  *param_1 = param_2->f14;
  param_1[1] = (uVar1 ^ uVar2) - uVar2;
  return param_1;
}

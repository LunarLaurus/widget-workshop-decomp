// OPEN: not yet the target's code. DISTANCE order=18 size=4 slots=14 regs_local=0 regs_eval=1 bytes=88
// 0x0042ef11 OPEN flags=-3 -r- -O1 -Ov size=109
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0042ef11_iVar1;
struct S_0042ef11_param_1;
#pragma pack(1)
struct S_0042ef11_iVar1 {
    char pad0[12];
    unsigned int fc;
    char pad10[12];
    int f1c;
};
#pragma pack()

#pragma pack(1)
struct S_0042ef11_param_1 {
    char pad0[4];
    int f4;
    unsigned int f8;
};
#pragma pack()


int fn_0042ef11(S_0042ef11_param_1 *param_1)
{
  S_0042ef11_iVar1 *iVar1;
  unsigned int local_18;
  int local_c;
  unsigned int local_8;
  
  local_c = 0;
  for (local_8 = 0; local_8 < param_1->f8; local_8 = local_8 + 1) {
    iVar1 = (S_0042ef11_iVar1 *)(*(int *)(param_1->f4 + local_8 * 4));
    for (local_18 = 0; local_18 < iVar1->fc; local_18 = local_18 + 1) {
      if (*(short *)(*(int *)(iVar1->f1c + local_18 * 4) + 0x10) != -1) {
        local_c++;
      }
    }
  }
  return local_c;
}

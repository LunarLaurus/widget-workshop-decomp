// OPEN: not yet the target's code. DISTANCE order=23 size=2 slots=10 regs_local=0 regs_eval=0 bytes=89
// 0x0042ef11 OPEN flags=-3 -r- -O1 -Ov size=109
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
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


int fn_0042ef11(int param_1)
{
  unsigned int local_8;
  int local_c;
  unsigned int local_18;
  int iVar1;

  local_c = 0;
  for (local_8 = 0; local_8 < ((S_0042ef11_param_1*)param_1)->f8; local_8 = local_8 + 1) {
    iVar1 = *(int *)(((S_0042ef11_param_1*)param_1)->f4 + local_8 * 4);
    for (local_18 = 0; local_18 < ((S_0042ef11_iVar1*)iVar1)->fc; local_18 = local_18 + 1) {
      if (*(short *)(*(int *)(((S_0042ef11_iVar1*)iVar1)->f1c + local_18 * 4) + 0x10) != -1) {
        local_c++;
      }
    }
  }
  return local_c;
}

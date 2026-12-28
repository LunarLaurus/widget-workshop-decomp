// OPEN: not yet the target's code. DISTANCE order=13 size=4 slots=1 regs_local=0 regs_eval=0 bytes=23
// 0x0043612b OPEN flags=-3 -r- -O1 -Ov size=64
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_0043612b_iVar1 {
    char pad0[8];
    int f8;
};
#pragma pack()

#pragma pack(1)
struct S_0043612b_param_1 {
    char pad0[4];
    int f4;
};
#pragma pack()


int fn_0043612b(int param_1, int param_2)
{
  int local_8;
  int iVar1;

  iVar1 = ((S_0043612b_param_1*)param_1)->f4;
  local_8 = 0;
  while( 1 ) {
    if (iVar1 == 0) {
      return -1;
    }
    if (iVar1 == param_2) break;
    iVar1 = ((S_0043612b_iVar1*)iVar1)->f8;
    local_8++;
  }
  return local_8;
}

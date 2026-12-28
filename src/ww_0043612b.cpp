// OPEN: not yet the target's code. DISTANCE order=125 size=387 slots=54 regs_local=0 regs_eval=0 bytes=34
// 0x0043612b OPEN flags=-3 -r- -O1 -Ov size=64
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0043601b_iVar1;
struct S_0043601b_param_1;
#pragma pack(1)
struct S_0043601b_iVar1 {
    char pad0[8];
    S_0043601b_iVar1 *f8;
};
#pragma pack()

#pragma pack(1)
struct S_0043601b_param_1 {
    char pad0[4];
    S_0043601b_iVar1 *f4;
};
#pragma pack()


int fn_0043612b(S_0043601b_param_1 *param_1)
{
  int local_8;
  S_0043601b_iVar1 *iVar1;

  local_8 = 0;
  for (iVar1 = param_1->f4; iVar1 != 0; iVar1 = iVar1->f8) {
    local_8++;
  }
  return local_8;
}

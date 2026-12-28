// OPEN: not yet the target's code. DISTANCE order=21 size=8 slots=9 regs_local=0 regs_eval=3 bytes=73
// 0x0043776d OPEN flags=-3 -r- -O1 -Ov size=114
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_0043776d_puVar1 {
    char pad0[3];
    char f3;
    char pad4[1];
    char f5;
    char pad6[1];
    char f7;
};
#pragma pack()


short * fn_0043776d(short * param_1, int param_2)
{
  int local_8;
  char *local_c;
  short *local_10;
  short *puVar1;

  *param_1 = 0x300;
  param_1[1] = 0x100;
  local_8 = 0;
  local_c = (char *)(param_2 + 2);
  puVar1 = param_1;
  do {
    local_10 = puVar1 + 2;
    *(char *)local_10 = *local_c;
    ((S_0043776d_puVar1*)puVar1)->f5 = local_c[-1];
    ((S_0043776d_puVar1*)puVar1)->f3 = local_c[-2];
    ((S_0043776d_puVar1*)puVar1)->f7 = 0;
    local_8++;
    local_c = local_c + 4;
    puVar1 = local_10;
  } while (local_8 < 0x100);
  return param_1;
}

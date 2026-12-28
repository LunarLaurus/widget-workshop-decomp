// OPEN: not yet the target's code. DISTANCE order=45 size=13 slots=8 regs_local=0 regs_eval=1 bytes=85
// 0x0042f14d OPEN flags=-3 -r- -O1 -Ov size=115
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_0042f14d_param_1;
#pragma pack(1)
struct S_0042f14d_param_1 {
    char pad0[4];
    int f4;
    unsigned int f8;
};
#pragma pack()


void fn_0042f14d(S_0042f14d_param_1 *param_1)
{
  unsigned int local_8;
  unsigned int local_c;

  for (local_8 = 0; local_8 < param_1->f8; local_8 = local_8 + 1) {
    local_c = 0;
    while( 1 ) {
      if (*(unsigned int *)(*(int *)(param_1->f4 + local_8 * 4) + 0xc) <= local_c) break;
      *(short *)
       (*(int *)(*(int *)(*(int *)(param_1->f4 + local_8 * 4) + 0x1c) + local_c * 4) +
       0x10) = 0xffff;
      local_c++;
    }
  }
}

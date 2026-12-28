// OPEN: not yet the target's code. DISTANCE order=77 size=20 slots=18 regs_local=0 regs_eval=5 bytes=187
// 0x0042ef7e OPEN flags=-3 -r- -O1 -Ov size=226
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_0042ef7e_param_1 {
    char pad0[4];
    int f4;
    unsigned int f8;
};
#pragma pack()


unsigned int fn_0042ef7e(int param_1, unsigned int param_2)
{
  unsigned int local_8;
  unsigned int local_c;
  short *psVar1;

  local_8 = 0;
  do {
    if (((S_0042ef7e_param_1*)param_1)->f8 <= local_8) {
      return 0xffffffff;
    }
    for (local_c = 0; local_c < *(unsigned int *)(*(int *)(((S_0042ef7e_param_1*)param_1)->f4 + local_8 * 4) + 0xc);
        local_c = local_c + 1) {
      if ((*(unsigned short *)(*(int *)(*(int *)(((S_0042ef7e_param_1*)param_1)->f4 + local_8 * 4) + 8) + local_c * 2) ==
           param_2) &&
         (*(short *)(*(int *)(*(int *)(*(int *)(((S_0042ef7e_param_1*)param_1)->f4 + local_8 * 4) + 0x1c) +
                             local_c * 4) + 0x10) != -1)) {
        psVar1 = (short *)(*(int *)(*(int *)(*(int *)(((S_0042ef7e_param_1*)param_1)->f4 + local_8 * 4) + 0x1c) +
                                   local_c * 4) + 0x10);
        (*psVar1)++;
        return local_8;
      }
    }
    local_8++;
  } while( 1 );
}

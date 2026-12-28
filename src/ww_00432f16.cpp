// OPEN: not yet the target's code. DISTANCE order=41 size=21 slots=14 regs_local=0 regs_eval=5 bytes=61
// 0x00432f16 OPEN flags=-3 -r- -O1 -Ov size=95
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_00432f16_param_1 {
    char pad0[36];
    int f24;
    char pad28[12];
    int f34;
};
#pragma pack()

extern void fn_0042e880(int, int, int);

void fn_00432f16(int param_1, int param_2, int param_3)
{
  fn_0042e880(*(int *)(*(int *)(*(int *)(((S_00432f16_param_1*)param_1)->f24 + ((S_00432f16_param_1*)param_1)->f34 * 4) +
                                4) +
                       *(int *)(*(int *)(((S_00432f16_param_1*)param_1)->f24 + ((S_00432f16_param_1*)param_1)->f34 * 4) +
                               0x14) * 4),param_2,param_3);
}

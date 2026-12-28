// OPEN: not yet the target's code. DISTANCE order=41 size=21 slots=14 regs_local=0 regs_eval=5 bytes=61
// 0x00432e4a OPEN flags=-3 -r- -O1 -Ov size=95
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_00432e4a_param_1 {
    char pad0[36];
    int f24;
    char pad28[12];
    int f34;
};
#pragma pack()

extern unsigned int fn_0042e7da(int, long, long);

void fn_00432e4a(int param_1, long param_2, long param_3)
{
  fn_0042e7da(*(int *)(*(int *)(*(int *)(((S_00432e4a_param_1*)param_1)->f24 + ((S_00432e4a_param_1*)param_1)->f34 * 4) +
                                4) +
                       *(int *)(*(int *)(((S_00432e4a_param_1*)param_1)->f24 + ((S_00432e4a_param_1*)param_1)->f34 * 4) +
                               0x14) * 4),param_2,param_3);
}

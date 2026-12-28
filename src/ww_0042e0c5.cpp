// OPEN: not yet the target's code. DISTANCE order=6 size=4 slots=0 regs_local=0 regs_eval=0 bytes=6
// 0x0042e0c5 OPEN flags=-3 -r- -O1 -Ov size=17
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_0042e0c5_param_1;
#pragma pack(1)
struct S_0042e0c5_param_1 {
    char pad0[44];
    int f2c;
};
#pragma pack()


int fn_0042e0c5(S_0042e0c5_param_1 *param_1)
{
  return *(int *)(*(int *)(param_1->f2c + 0x18) + 0x18);
}

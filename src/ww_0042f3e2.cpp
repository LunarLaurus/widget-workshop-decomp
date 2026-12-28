// OPEN: not yet the target's code. DISTANCE order=13 size=17 slots=6 regs_local=0 regs_eval=3 bytes=24
// 0x0042f3e2 OPEN flags=-3 -r- -O1 -Ov size=55
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_0042f3e2_param_1 {
    char pad0[40];
    int f28;
};
#pragma pack()

#pragma pack(1)
struct S_0042f3e2_param_2 {
    char pad0[24];
    int f18;
};
#pragma pack()

extern void fn_004618b8(int, int, int);

void fn_0042f3e2(int param_1, int param_2)
{
  fn_004618b8(param_1 + 0x20,((S_0042f3e2_param_1*)param_1)->f28,param_2);
  ((S_0042f3e2_param_2*)param_2)->f18 = param_1;
}

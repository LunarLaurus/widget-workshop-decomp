// OPEN: not yet the target's code. DISTANCE order=8 size=2 slots=4 regs_local=0 regs_eval=5 bytes=25
// 0x0043d182 OPEN flags=-3 -r- -O1 -Ov size=30
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_0043d182_param_1;
#pragma pack(1)
struct S_0043d182_param_1 {
    char pad0[2];
    int f2;
    int f6;
};
#pragma pack()


void fn_0043d182(S_0043d182_param_1 *param_1, int * param_2)
{
  param_1->f2 = *param_2;
  param_1->f6 = param_2[1];
}

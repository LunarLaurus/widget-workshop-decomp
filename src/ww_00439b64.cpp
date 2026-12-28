// OPEN: not yet the target's code. DISTANCE order=7 size=10 slots=4 regs_local=0 regs_eval=0 bytes=17
// 0x00439b64 OPEN flags=-3 -r- -O1 -Ov size=35
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00439b64_param_1;
#pragma pack(1)
struct S_00439b64_param_1 {
    char pad0[16];
    int f10;
};
#pragma pack()

extern void fn_004279e2(int, int, int);

void fn_00439b64(S_00439b64_param_1 *param_1, int param_2, int param_3, int param_4)
{
  fn_004279e2(param_1->f10,param_3,param_4);
}

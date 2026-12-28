// OPEN: not yet the target's code. DISTANCE order=9 size=3 slots=7 regs_local=0 regs_eval=4 bytes=46
// 0x00432fbe OPEN flags=-3 -r- -O1 -Ov size=82
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00432fbe_param_1;
struct RECT { long left, top, right, bottom; };
#pragma pack(1)
struct S_00432fbe_param_1 {
    char pad0[52];
    int f34;
    int f38;
    unsigned long f3c;
};
#pragma pack()

extern void fn_00437481(void *, void *, unsigned long);

void fn_00432fbe(S_00432fbe_param_1 *param_1, int * param_2, int param_3, int param_4)
{
  int local_8;
  int local_c;
  int local_10;
  int local_14;
  RECT local_24;

  local_c = param_1->f34;
  local_8 = param_1->f38;
  local_14 = param_3;
  local_10 = param_4;
  local_24.left = param_3;
  local_24.right = param_3 + local_c;
  local_24.top = param_4;
  local_24.bottom = param_4 + local_8;
  fn_00437481(param_2,&local_24,param_1->f3c);
}

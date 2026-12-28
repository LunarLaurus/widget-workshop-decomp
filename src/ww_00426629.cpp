// OPEN: not yet the target's code. DISTANCE order=23 size=24 slots=9 regs_local=0 regs_eval=0 bytes=61
// 0x00426629 OPEN flags=-3 -r- -O1 -Ov size=104
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_00426629_param_1 {
    char pad0[8];
    int f8;
    int fc;
};
#pragma pack()

extern void fn_0041198a(void *, int, int);
extern int fn_004263f1(int);
extern void fn_0043d182(int, void *);

void fn_00426629(int param_1, int param_2)
{
  int *puVar1;
  int iVar2;
  int local_14;
  int local_10;
  int local_c;
  int local_8;

  local_8 = param_2;
  local_c = 0;
  fn_0041198a((short *)&local_14,0,param_2);
  ((S_00426629_param_1*)param_1)->f8 = local_14;
  ((S_00426629_param_1*)param_1)->fc = local_10;
  puVar1 = (int *)(param_1 + 8);
  iVar2 = fn_004263f1(param_1);
  fn_0043d182(iVar2,puVar1);
}

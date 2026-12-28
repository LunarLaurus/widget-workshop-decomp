// OPEN: not yet the target's code. DISTANCE order=11 size=7 slots=4 regs_local=0 regs_eval=0 bytes=52
// 0x00437152 OPEN flags=-3 -r- -O1 -Ov size=61
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00437152_param_1;
#pragma pack(1)
struct S_00437152_param_1 {
    char pad0[20];
    int f14;
    unsigned int f18;
    char pad1c[1056];
    void * f43c;
};
#pragma pack()

extern int fn_00438c3c(void *, int, int, int, int, void *, int, int);

void fn_00437152(S_00437152_param_1 *param_1, void * param_2, int param_3, int param_4)
{
  unsigned int uVar1;

  uVar1 = (int)param_1->f18 >> 0x1f;
  fn_00438c3c(param_2,param_3,param_4,param_1->f14,
               (param_1->f18 ^ uVar1) - uVar1,param_1->f43c,0,0);
}

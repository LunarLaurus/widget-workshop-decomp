// OPEN: not yet the target's code. DISTANCE order=17 size=13 slots=8 regs_local=0 regs_eval=2 bytes=66
// 0x0042d4b1 OPEN flags=-3 -r- -O1 -Ov size=103
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_0042d4b1_param_1 {
    char pad0[18];
    short f12;
    char f14;
};
#pragma pack()

extern int fn_00413e78(void *);
extern char * fn_0042d82d(void *);
extern void fn_0042d915(void *, unsigned int);
extern void fn_00482850(void *);
extern void fn_004140d2(void);

void fn_0042d4b1(int param_1)
{
  unsigned int local_8;
  unsigned char *pbVar3;
  int iVar2;
  short sVar1;

  if (((S_0042d4b1_param_1*)param_1)->f14 != '\0') {
    iVar2 = fn_00413e78((char *)(param_1 + 0x15));
    if (iVar2 != 0) {
      pbVar3 = (unsigned char *)fn_0042d82d(&local_8);
      sVar1 = ((S_0042d4b1_param_1*)param_1)->f12;
      (pbVar3 + sVar1 * 2)[0] = 0;
      (pbVar3 + sVar1 * 2)[1] = 1;
      fn_0042d915(pbVar3,local_8);
      fn_00482850((int *)pbVar3);
      fn_004140d2();
    }
  }
}

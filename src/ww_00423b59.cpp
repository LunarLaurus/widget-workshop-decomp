// OPEN: not yet the target's code. DISTANCE order=9 size=11 slots=26 regs_local=0 regs_eval=0 bytes=117
// 0x00423b59 OPEN flags=-3 -r- -O1 -Ov size=212
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_00423b59_param_1 {
    char pad0[36];
    short * f24;
    int f28;
};
#pragma pack()

struct V_00423b59_piVar3 {
    virtual int v0();
    virtual int v1(int, short *);
};

extern void fn_0043d209(void *, void *, void *);
extern int fn_004117d8(int);
extern int fn_004118da(int);
extern int fn_004118e5(int);
extern int fn_004231b4(int);
extern void fn_0043a489(void *, void *, void *);
extern void fn_0043d39b(void *, void *, void *);

void fn_00423b59(int param_1, short * param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int uVar4;
  short *psVar5;
  
  piVar1 = (int *)(((S_00423b59_param_1*)param_1)->f28 + 0x135c);
  fn_0043d209(((S_00423b59_param_1*)param_1)->f24,param_2,piVar1);
  for (iVar2 = fn_004117d8(param_1 + 0x10); iVar2 != 0; iVar2 = fn_004118da(iVar2)) {
    piVar3 = (int *)fn_004118e5(iVar2);
    psVar5 = param_2;
    uVar4 = fn_004231b4(param_1);
    ((V_00423b59_piVar3*)piVar3)->v1(uVar4, psVar5);
  }
  for (iVar2 = fn_004117d8(param_1 + 0x1a); iVar2 != 0; iVar2 = fn_004118da(iVar2)) {
    piVar3 = (int *)fn_004118e5(iVar2);
    fn_0043a489(piVar3,piVar1,param_2);
  }
  fn_0043d39b(((S_00423b59_param_1*)param_1)->f24,param_2,piVar1);
  return;
}

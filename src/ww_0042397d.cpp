// OPEN: not yet the target's code. DISTANCE order=28 size=22 slots=48 regs_local=0 regs_eval=3 bytes=312
// 0x0042397d OPEN flags=-3 -r- -O1 -Ov size=476
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0042397d_param_1 {
    char pad0[36];
    short * f24;
    int f28;
    char pad2c[9];
    int * f35;
    short f39;
    int * f3b;
    int f3f;
};
#pragma pack()

#pragma pack(1)
struct S_0042397d_piVar3 {
    char pad0[13];
    char fd;
};
#pragma pack()

struct V_0042397d_piVar3 {
    virtual int v0();
    virtual int v1(int, short *);
    virtual int v2(int, int *);
};

extern short * fn_00411d3e(void *, void *);
extern void fn_0043d209(void *, void *, void *);
extern int fn_004117d8(int);
extern int fn_004118da(int);
extern int fn_004118e5(int);
extern int fn_004231b4(int);
extern void fn_0043a489(void *, void *, void *);
extern void fn_0043bb96(void *, void *, void *, short);
extern void fn_0043cdfd(int *, int, void *);
extern void fn_0043d39b(void *, void *, void *);

void fn_0042397d(int param_1, short * param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int uVar4;
  short *psVar5;
  
  piVar1 = (int *)(((S_0042397d_param_1*)param_1)->f28 + 0x135c);
  fn_00411d3e((short *)(param_1 + 0x2d),(short *)(param_1 + 8));
  fn_0043d209(((S_0042397d_param_1*)param_1)->f24,param_2,piVar1);
  for (iVar2 = fn_004117d8(param_1 + 0x10); iVar2 != 0; iVar2 = fn_004118da(iVar2)) {
    piVar3 = (int *)fn_004118e5(iVar2);
    if (((S_0042397d_piVar3*)piVar3)->fd != '\0') {
      psVar5 = param_2;
      uVar4 = fn_004231b4(param_1);
      ((V_0042397d_piVar3*)piVar3)->v1(uVar4, psVar5);
    }
    if ((piVar3 == ((S_0042397d_param_1*)param_1)->f3b) && (((S_0042397d_piVar3*)piVar3)->fd != '\0')) {
      ((V_0042397d_piVar3*)piVar3)->v2((int)(param_2), piVar1);
    }
  }
  for (iVar2 = fn_004117d8(param_1 + 0x10); iVar2 != 0; iVar2 = fn_004118da(iVar2)) {
    piVar3 = (int *)fn_004118e5(iVar2);
    if (((S_0042397d_piVar3*)piVar3)->fd != '\0') {
      psVar5 = param_2;
      uVar4 = fn_004231b4(param_1);
      ((V_0042397d_piVar3*)piVar3)->v1(uVar4, psVar5);
    }
    if ((piVar3 == ((S_0042397d_param_1*)param_1)->f3b) && (((S_0042397d_piVar3*)piVar3)->fd != '\0')) {
      ((V_0042397d_piVar3*)piVar3)->v2((int)(param_2), piVar1);
    }
  }
  for (iVar2 = fn_004117d8(param_1 + 0x1a); iVar2 != 0; iVar2 = fn_004118da(iVar2)) {
    piVar3 = (int *)fn_004118e5(iVar2);
    fn_0043a489(piVar3,piVar1,param_2);
    if (piVar3 == ((S_0042397d_param_1*)param_1)->f35) {
      fn_0043bb96(piVar3,piVar1,param_2,((S_0042397d_param_1*)param_1)->f39);
    }
  }
  if (((S_0042397d_param_1*)param_1)->f3f != 0) {
    fn_0043cdfd((int *)(((S_0042397d_param_1*)param_1)->f3f),(int)piVar1,param_2);
  }
  fn_0043d39b(((S_0042397d_param_1*)param_1)->f24,param_2,piVar1);
  return;
}

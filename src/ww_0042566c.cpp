// OPEN: not yet the target's code. DISTANCE order=86 size=30 slots=18 regs_local=0 regs_eval=0 bytes=271
// 0x0042566c OPEN flags=-3 -r- -O1 -Ov size=399
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0042566c_param_1;
#pragma pack(1)
struct S_0042566c_param_1 {
    char pad0[63];
    int * f3f;
    char pad43[18];
    char f55;
};
#pragma pack()

extern int fn_00425c6d(S_0042566c_param_1 *, short);
extern int * fn_0042533a(S_0042566c_param_1 *, int, void *);
extern int * fn_0042391d(S_0042566c_param_1 *, int);
extern int fn_004118e5(int);
extern char fn_0041ed78(int);
extern void fn_004402cc(short, int);
extern void fn_004154b4(void *);
extern void fn_00416142(int);
extern void fn_004245d6(S_0042566c_param_1 *, void *);
extern char fn_0043c8a4(int);
extern void fn_004246be(S_0042566c_param_1 *, void *);
extern int fn_0043ceae(int);
extern void fn_004253c8(S_0042566c_param_1 *);
extern void fn_0043c3f0(void *, void *);
extern int * g_004a2704;
extern int g_004a270c;

void fn_0042566c(S_0042566c_param_1 *param_1, int param_2)
{
  int *local_8;
  int *local_c;
  short local_e;
  int *puVar5;
  int *piVar4;
  int *piVar3;
  int iVar2;
  char cVar1;
  
  local_c = (int *)fn_00425c6d(param_1,(short)param_2);
  if (local_c == 0) {
    local_8 = fn_0042533a(param_1,param_2,&local_e);
    if (local_8 == 0) {
      local_8 = fn_0042391d(param_1,param_2);
      if (local_8 != 0) {
        puVar5 = (int *)fn_004118e5((int)local_8);
        cVar1 = fn_0041ed78((int)puVar5);
        if ((cVar1 == '\0') || (param_1->f55 != '\0')) {
          fn_004402cc(0x87,0);
          fn_004154b4(g_004a2704);
          fn_00416142(g_004a270c);
          fn_004245d6(param_1,puVar5);
        }
      }
    }
    else {
      piVar4 = (int *)fn_004118e5((int)local_8);
      cVar1 = fn_0043c8a4((int)piVar4);
      if ((cVar1 == '\0') || (param_1->f55 != '\0')) {
        fn_004402cc(0x88,0);
        fn_004154b4(g_004a2704);
        fn_00416142(g_004a270c);
        fn_004246be(param_1,piVar4);
      }
    }
  }
  else {
    iVar2 = fn_0043ceae((int)local_c);
    cVar1 = fn_0043c8a4(iVar2);
    if ((cVar1 == '\0') || (param_1->f55 != '\0')) {
      fn_004402cc(0x89,0);
      fn_004154b4(g_004a2704);
      fn_00416142(g_004a270c);
      if (local_c == param_1->f3f) {
        fn_004253c8(param_1);
      }
      piVar4 = local_c;
      piVar3 = (int *)fn_0043ceae((int)local_c);
      fn_0043c3f0(piVar3,piVar4);
    }
  }
}

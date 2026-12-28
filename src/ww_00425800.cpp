// OPEN: not yet the target's code. DISTANCE order=80 size=20 slots=4 regs_local=0 regs_eval=0 bytes=195
// 0x00425800 OPEN flags=-3 -r- -O1 -Ov size=265
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00425800_param_1;
#pragma pack(1)
struct S_00425800_param_1 {
    char pad0[53];
    int f35;
    short f39;
    char pad3b[4];
    int f3f;
};
#pragma pack()

extern int fn_00425c6d(S_00425800_param_1 *, short);
extern int * fn_0042533a(S_00425800_param_1 *, int, void *);
extern int * fn_0042391d(S_00425800_param_1 *, int);
extern void fn_004253c8(S_00425800_param_1 *);
extern int fn_004118e5(int);
extern void fn_004254ba(S_00425800_param_1 *, void *);
extern void fn_00425431(S_00425800_param_1 *, void *, short);
extern void fn_00425bf2(S_00425800_param_1 *, int);

void fn_00425800(S_00425800_param_1 *param_1, int * param_2)
{
  int *local_8;
  int *local_c;
  int local_10;
  short local_12;
  int *piVar2;
  int iVar1;

  local_10 = fn_00425c6d(param_1,(short)*param_2);
  if (local_10 == 0) {
    local_8 = fn_0042533a(param_1,*param_2,&local_12);
    if (local_8 == 0) {
      local_8 = fn_0042391d(param_1,*param_2);
      if (local_8 == 0) {
        fn_004253c8(param_1);
      }
      else {
        local_c = (int *)fn_004118e5((int)local_8);
        if (local_c != *(int **)(param_1 + 0x3b)) {
          fn_004254ba(param_1,local_c);
        }
      }
    }
    else {
      iVar1 = fn_004118e5((int)local_8);
      if ((iVar1 != param_1->f35) || (local_12 != param_1->f39)) {
        piVar2 = (int *)fn_004118e5((int)local_8);
        fn_00425431(param_1,piVar2,local_12);
      }
    }
  }
  else if (local_10 != param_1->f3f) {
    fn_00425bf2(param_1,local_10);
  }
}

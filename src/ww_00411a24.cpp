// OPEN: not yet the target's code. DISTANCE order=60 size=2 slots=24 regs_local=0 regs_eval=25 bytes=257
// 0x00411a24 OPEN flags=-3 -r- -O1 -Ov size=315
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_00411a0f(void *, void *);
extern void fn_0041195a(void *, short, short, short, short);

int * fn_00411a24(int * param_1, short * param_2, short * param_3)
{
  short local_6;
  short local_8;
  short local_a;
  short local_c;
  char bVar1;

  bVar1 = 1;
  if ((0 < (int)param_2[3] - (int)param_2[1]) && (0 < (int)param_2[2] - (int)*param_2)) {
    bVar1 = 0;
  }
  if (bVar1) {
    fn_00411a0f(param_1,(int *)param_3);
  }
  else {
    bVar1 = 1;
    if ((0 < (int)param_3[3] - (int)param_3[1]) && (0 < (int)param_3[2] - (int)*param_3)) {
      bVar1 = 0;
    }
    if (bVar1) {
      fn_00411a0f(param_1,(int *)param_2);
    }
    else {
      fn_00411a0f((int *)&local_c,(int *)param_2);
      if (local_8 < param_3[2]) {
        local_8 = param_3[2];
      }
      if (local_6 < param_3[3]) {
        local_6 = param_3[3];
      }
      if (*param_3 < local_c) {
        local_c = *param_3;
      }
      if (param_3[1] < local_a) {
        local_a = param_3[1];
      }
      fn_0041195a(&local_c,local_a,local_c,local_6,local_8);
      fn_00411a0f(param_1,(int *)&local_c);
    }
  }
  return param_1;
}

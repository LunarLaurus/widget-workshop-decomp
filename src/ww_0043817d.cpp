// OPEN: not yet the target's code. DISTANCE order=230 size=179 slots=64 regs_local=0 regs_eval=36 bytes=512
// 0x0043817d OPEN flags=-3 -r- size=801
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern int * fn_004380fd(void *, int, int, int, int, int);
extern int * fn_0043813d(void *, int, int, int, int, int);

int fn_0043817d(int * param_1, int * param_2, int param_3, int param_4, int param_5, int param_6)
{
  int local_8;
  int local_c;
  int *local_10;
  int *local_14;
  int local_18;
  int local_1c;
  int *local_20;
  int *local_24;
  int local_28;
  int local_2c;
  int *local_30;
  int *local_34;
  int local_38;
  int local_3c;
  int *local_40;
  int *local_44;
  int local_48;
  int local_4c;
  int *local_50;
  int *local_54;
  int local_58;
  int local_5c;
  int *local_60;
  int *local_64;
  int local_68;
  int local_6c;
  int *local_70;
  int *local_74;
  int local_78;
  int local_7c;

  if (*param_1 < param_3) {
    if (*param_2 < param_3) {
      return 0;
    }
    local_14 = param_2;
    local_10 = param_1;
    fn_004380fd(&local_c,*param_1,param_1[1],*param_2,param_2[1],param_3);
    *param_1 = local_c;
    param_1[1] = local_8;
  }
  else if (*param_2 < param_3) {
    local_24 = param_1;
    local_20 = param_2;
    fn_004380fd(&local_1c,*param_2,param_2[1],*param_1,param_1[1],param_3);
    *param_2 = local_1c;
    param_2[1] = local_18;
  }
  if (*param_1 < param_5) {
    if (param_5 <= *param_2) {
      local_44 = param_2;
      local_40 = param_1;
      fn_004380fd(&local_3c,*param_1,param_1[1],*param_2,param_2[1],param_5 - 1);
      *param_2 = local_3c;
      param_2[1] = local_38;
    }
  }
  else {
    if (param_5 <= *param_2) {
      return 0;
    }
    local_34 = param_1;
    local_30 = param_2;
    fn_004380fd(&local_2c,*param_2,param_2[1],*param_1,param_1[1],param_5 - 1);
    *param_1 = local_2c;
    param_1[1] = local_28;
  }
  if (param_1[1] < param_4) {
    if (param_2[1] < param_4) {
      return 0;
    }
    local_54 = param_2;
    local_50 = param_1;
    fn_0043813d(&local_4c,*param_1,param_1[1],*param_2,param_2[1],param_4);
    *param_1 = local_4c;
    param_1[1] = local_48;
  }
  else if (param_2[1] < param_4) {
    local_64 = param_1;
    local_60 = param_2;
    fn_0043813d(&local_5c,*param_2,param_2[1],*param_1,param_1[1],param_4);
    *param_2 = local_5c;
    param_2[1] = local_58;
  }
  if (param_1[1] < param_6) {
    if (param_6 <= param_2[1]) {
      fn_0043813d(&local_7c,*param_1,param_1[1],*param_2,param_2[1],param_6 - 1);
      *param_2 = local_7c;
      param_2[1] = local_78;
    }
  }
  else {
    if (param_6 <= param_2[1]) {
      return 0;
    }
    local_74 = param_1;
    local_70 = param_2;
    fn_0043813d(&local_6c,*param_2,param_2[1],*param_1,param_1[1],param_6 - 1);
    *param_1 = local_6c;
    param_1[1] = local_68;
  }
  return 1;
}

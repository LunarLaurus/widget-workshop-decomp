// OPEN: not yet the target's code. DISTANCE order=26 size=30 slots=16 regs_local=0 regs_eval=1 bytes=45
// 0x00427b1f OPEN flags=-3 -r- -O1 -Ov size=201
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00427b1f_param_2;
#pragma pack(1)
struct S_00427b1f_param_2 {
    char pad0[20];
    int f14;
};
#pragma pack()

extern int fn_0041e846(int);
extern int fn_0041e4bd(int);
extern void fn_00411a0f(void *, void *);
extern void fn_0041195a(void *, short, short, short, short);

int * fn_00427b1f(int * param_1, S_00427b1f_param_2 *param_2)
{
  short *local_8;
  int *local_c;
  short local_e;
  short local_10;
  short local_12;
  short local_14;
  short local_16;
  short local_18;
  short local_1a;
  short local_1c;

  local_8 = (short *)fn_0041e846(param_2->f14);
  local_c = (int *)fn_0041e4bd(param_2->f14);
  fn_00411a0f((int *)&local_14,local_c);
  fn_0041195a(&local_14,local_12 + local_8[1],local_14 + *local_8,local_e + local_8[1],
               local_10 + *local_8);
  fn_00411a0f((int *)&local_1c,(int *)&local_14);
  *param_1 = (int)local_1a;
  param_1[1] = (int)local_1c;
  param_1[2] = (int)local_16;
  param_1[3] = (int)local_18;
  return param_1;
}

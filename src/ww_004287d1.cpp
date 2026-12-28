// OPEN: not yet the target's code. DISTANCE order=10 size=10 slots=26 regs_local=0 regs_eval=0 bytes=75
// 0x004287d1 OPEN flags=-3 -r- -O1 -Ov size=219
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_004287d1_param_1;
#pragma pack(1)
struct S_004287d1_param_1 {
    char pad0[12];
    int fc;
};
#pragma pack()

extern int fn_0043cef1(int);
extern short * fn_0043cef9(void *);
extern void fn_00411a0f(void *, void *);
extern void fn_0041195a(void *, short, short, short, short);
extern void fn_0043cc6c(int *, void *, short *);
extern void fn_0043cdfd(int *, int, short *);
extern int g_004a2944;

void fn_004287d1(S_004287d1_param_1 *param_1)
{
  int local_28 [2];
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  int local_18 [2];
  short *local_10;
  short local_c [4];

  local_10 = (short *)fn_0043cef1(param_1->fc);
  fn_0043cef9((short *)local_18);
  fn_00411a0f((int *)&local_20,local_18);
  fn_0041195a(&local_20,local_1e + local_10[1],local_20 + *local_10,local_1a + local_10[1],
               local_1c + *local_10);
  fn_00411a0f(local_28,(int *)&local_20);
  fn_00411a0f((int *)local_c,local_28);
  *(char *)(param_1->fc + 8) = 1;
  fn_0043cc6c(*(int **)(param_1 + 0xc),(int *)(g_004a2944 + 0x135c),local_c);
  fn_0043cdfd(*(int **)(param_1 + 0xc),g_004a2944 + 0x135c,local_c);
  *(char *)(param_1->fc + 8) = 0;
}

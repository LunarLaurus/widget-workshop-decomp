// OPEN: not yet the target's code. DISTANCE order=49 size=120 slots=58 regs_local=0 regs_eval=0 bytes=84
// 0x0042868e OPEN flags=-3 -r- -O1 -Ov size=323
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_0042868e_param_1 {
    char pad0[12];
    int fc;
};
#pragma pack()

extern int fn_0043cef1(int);
extern short * fn_0043cef9(void *);
extern void fn_00411a0f(void *, void *);
extern void fn_0041195a(void *, short, short, short, short);
extern void fn_004379bc(void *, void *, int, int, int, int, int, int, int);
extern void fn_0043cf14(int);
extern int g_004a2944;

void fn_0042868e(int param_1)
{
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  int local_18 [2];
  short *local_10;
  short local_c;
  short local_a;
  short local_8;
  short local_6;

  local_10 = (short *)fn_0043cef1(((S_0042868e_param_1*)param_1)->fc);
  fn_0043cef9((short *)local_18);
  fn_00411a0f((int *)&local_20,local_18);
  fn_0041195a(&local_20,local_1e + local_10[1],local_20 + *local_10,local_1a + local_10[1],
               local_1c + *local_10);
  fn_00411a0f((int *)&local_c,(int *)&local_20);
  fn_004379bc((int *)(param_1 + 0x10),(int *)(g_004a2944 + 0x135c),(int)local_a,
               (int)local_c,0,0,(int)(short)(local_6 - local_a),(int)(short)(local_8 - local_c),0);
  fn_0043cf14(((S_0042868e_param_1*)param_1)->fc);
}

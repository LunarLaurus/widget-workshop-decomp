// OPEN: not yet the target's code. DISTANCE order=26 size=29 slots=19 regs_local=0 regs_eval=8 bytes=157
// 0x0043cb82 OPEN flags=-3 -r- -O1 -Ov size=234
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct RECT { long left, top, right, bottom; };
extern void fn_0041195a(void *, short, short, short, short);
extern void fn_0041198a(void *, int, int);
extern int * fn_00411c6f(void *, void *, void *);
extern void fn_00437481(void *, void *, unsigned long);

void fn_0043cb82(int * param_1, int param_2, short * param_3)
{
  short local_6;
  short local_8;
  short local_a;
  short local_c;
  short local_e;
  short local_10;
  short local_12;
  short local_14;
  int local_18;
  int local_1c;
  int local_20;
  int local_24;
  RECT local_34;
  char bVar1;

  fn_0041195a(&local_c,0,0,0,0);
  fn_0041198a(&local_c,param_2,param_2);
  fn_0041195a(&local_c,local_a - 2,local_c - 2,local_6 + 2,local_8 + 2);
  fn_00411c6f((int *)&local_14,(int *)&local_c,param_3);
  bVar1 = 1;
  if ((0 < (int)local_e - (int)local_12) && (0 < (int)local_10 - (int)local_14)) {
    bVar1 = 0;
  }
  if (!bVar1) {
    local_34.bottom = (long)local_8;
    local_34.right = (long)local_6;
    local_34.top = (long)local_c;
    local_34.left = (long)local_a;
    local_24 = local_34.left;
    local_20 = local_34.top;
    local_1c = local_34.right;
    local_18 = local_34.bottom;
    fn_00437481(param_1,&local_34,0x800000);
  }
}

// OPEN: not yet the target's code. DISTANCE order=17 size=58 slots=14 regs_local=0 regs_eval=0 bytes=62
// 0x0043c9c8 OPEN flags=-3 -r- -O1 -Ov size=171
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern int fn_004117ce(void *);
extern int fn_004118d0(int *);
extern int fn_004118e5(int);
extern int fn_0043cef1(void *);
extern int fn_00480ec4(void);
extern void fn_0043ceda(void *, void *);

void fn_0043c9c8(int param_1)
{
  int *local_8;
  int *local_c;
  int local_10;
  int *local_14;
  short local_16;
  short local_18;
  int uVar2;
  int uVar1;

  for (local_8 = (int *)fn_004117ce((int *)(param_1 + 0x11));
      local_8 != 0; local_8 = (int *)fn_004118d0(local_8)) {
    local_c = (int *)fn_004118e5((int)local_8);
    local_14 = (int *)fn_0043cef1(local_c);
    local_10 = *local_14;
    uVar1 = fn_00480ec4();
    uVar2 = fn_00480ec4();
    local_16 = (short)uVar2;
    local_18 = (short)uVar1;
    fn_0043ceda(local_c,(int *)&local_18);
  }
}

// OPEN: not yet the target's code. DISTANCE order=15 size=13 slots=3 regs_local=0 regs_eval=1 bytes=92
// 0x0043c3f0 OPEN flags=-3 -r- -O1 -Ov size=128
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_0043c3f0_param_1;
#pragma pack(1)
struct S_0043c3f0_param_1 {
    char pad0[17];
    char f11;
};
#pragma pack()

extern void fn_0043b780(S_0043c3f0_param_1 *);
extern int fn_004117ce(int *);
extern int fn_004118e5(int);
extern int fn_004118d0(void *);
extern void fn_0041172e(int *, int *);
extern void fn_0043ceb9(void *, unsigned char);
extern void fn_004118af(void *, unsigned char);
extern int * g_004a4330;

void fn_0043c3f0(S_0043c3f0_param_1 *param_1, int * param_2)
{
  int *piVar1;
  int *piVar2;

  fn_0043b780(param_1);
  piVar1 = (int *)fn_004117ce((int *)(&param_1->f11));
  while ((piVar1 != 0 && (piVar2 = (int *)fn_004118e5((int)piVar1), piVar2 != param_2))) {
    piVar1 = (int *)fn_004118d0(piVar1);
  }
  fn_0041172e((int *)(&param_1->f11),piVar1);
  (*g_004a4330)++;
  fn_0043ceb9(param_2,3);
  (*g_004a4330)++;
  fn_004118af(piVar1,3);
}

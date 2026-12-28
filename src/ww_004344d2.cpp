// OPEN: not yet the target's code. DISTANCE order=17 size=44 slots=11 regs_local=0 regs_eval=0 bytes=31
// 0x004344d2 OPEN flags=-3 -r- -O1 -Ov size=95
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct V_004344d2_DAT_004a2848 {
    virtual int v0();
    virtual int v1(int, int, int);
};

extern void fn_004725c3(void *);
extern int g_004a2848;

void fn_004344d2(int * param_1, int param_2, int param_3, short param_4)
{
  if (g_004a2848 != 0) {
    ((V_004344d2_DAT_004a2848*)g_004a2848)->v1(param_4, 0, 1);
  }
  fn_004725c3(param_1);
}

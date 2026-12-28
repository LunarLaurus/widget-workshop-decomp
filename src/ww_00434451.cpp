// OPEN: not yet the target's code. DISTANCE order=2 size=1 slots=2 regs_local=0 regs_eval=0 bytes=24
// 0x00434451 OPEN flags=-3 -r- -O1 -Ov size=60
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct V_00434451_DAT_004a2848 {
    virtual int v0();
    virtual int v1();
    virtual int v2(int, int);
};

extern void fn_004725c3(void *);
extern int g_004a2848;

void fn_00434451(int * param_1, char param_2)
{
  if ((g_004a2848 != 0) && (param_1[0x4d0] != 0)) {
    ((V_00434451_DAT_004a2848*)g_004a2848)->v2(param_2, 0);
  }
  fn_004725c3(param_1);
}

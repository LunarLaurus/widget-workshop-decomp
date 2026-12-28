// OPEN: not yet the target's code. DISTANCE order=6 size=8 slots=4 regs_local=0 regs_eval=1 bytes=112
// 0x0043568e OPEN flags=-3 -r- -O1 -Ov size=174
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_0046b412(int *, unsigned char);
extern void fn_0042dbbb(int *, unsigned char);
extern void fn_0042fab2(void *, unsigned char);
extern void fn_00482850(void *);
extern int * g_004a4330;

void fn_0043568e(int * param_1, unsigned char param_2)
{
  if (param_1 != 0) {
    (*g_004a4330)--;
    (*g_004a4330)--;
    fn_0046b412(param_1 + 0x1a3,0);
    (*g_004a4330)--;
    fn_0042dbbb(param_1 + 0x186,0);
    (*g_004a4330)--;
    fn_0042dbbb(param_1 + 0x169,0);
    fn_0042dbbb(param_1 + 0x14d,2);
    fn_0042dbbb(param_1 + 0x131,2);
    fn_0042fab2(param_1,0);
    if ((param_2 & 1) != 0) {
      fn_00482850(param_1);
    }
  }
}

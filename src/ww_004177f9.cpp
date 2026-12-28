// 0x004177f9 MATCH flags=-3 -r- -O1 -Ov size=48
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_00439d44(int *, int);
extern void fn_00482850(int *);
extern int * g_004a4330;
extern int g_004a2d60;

void fn_004177f9(int * param_1, unsigned char param_2)
{
  (*g_004a4330)--;
  if (param_1 != 0) {
    fn_00439d44((int *)&g_004a2d60,0);
    if ((param_2 & 1) != 0) {
      fn_00482850(param_1);
    }
  }
}

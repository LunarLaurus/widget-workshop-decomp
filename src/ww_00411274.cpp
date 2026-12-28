// 0x00411274 MATCH flags=-3 -r- -O1 -Ov size=50
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_00422a47(int *, unsigned char);
extern void fn_00410e70(void);
extern int * g_004a4330;
extern int * g_004a2694;

void fn_00411274(void)
{
  (*g_004a4330)--;
  (*g_004a4330)++;
  fn_00422a47(g_004a2694,3);
  g_004a2694 = 0;
  (*g_004a4330)--;
  fn_00410e70();
}

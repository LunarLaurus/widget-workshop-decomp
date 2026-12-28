// 0x00410c84 MATCH flags=-3 -r- -O1 -Ov size=38
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_00410b03(int *, unsigned char);
extern int * g_004a4330;
extern int * g_004a2668;

void fn_00410c84(void)
{
  (*g_004a4330)--;
  (*g_004a4330)++;
  fn_00410b03(g_004a2668,3);
  g_004a2668 = 0;
}

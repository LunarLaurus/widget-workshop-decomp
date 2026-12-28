// 0x0041765c MATCH flags=-3 -r- -O1 -Ov size=38
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_00415833(int *, unsigned char);
extern int * g_004a4330;
extern int * g_004a270c;

void fn_0041765c(void)
{
  (*g_004a4330)--;
  (*g_004a4330)++;
  fn_00415833(g_004a270c,3);
  g_004a270c = 0;
}

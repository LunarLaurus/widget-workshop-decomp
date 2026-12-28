// 0x004156da MATCH flags=-3 -r- -O1 -Ov size=38
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_00415425(int *, unsigned char);
extern int * g_004a4330;
extern int * g_004a2704;

void fn_004156da(void)
{
  (*g_004a4330)--;
  (*g_004a4330)++;
  fn_00415425(g_004a2704,3);
  g_004a2704 = 0;
}

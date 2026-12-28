// 0x00414ef5 MATCH flags=-3 -r- -O1 -Ov size=38
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_00414b4e(int *, unsigned char);
extern int * g_004a4330;
extern int * g_004a26ec;

void fn_00414ef5(void)
{
  (*g_004a4330)--;
  (*g_004a4330)++;
  fn_00414b4e(g_004a26ec,3);
  g_004a26ec = 0;
}

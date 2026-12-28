// 0x004150f7 MATCH flags=-3 -r- -O1 -Ov size=38
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_0041505b(int *, unsigned char);
extern int * g_004a4330;
extern int * g_004a26f8;

void fn_004150f7(void)
{
  (*g_004a4330)--;
  (*g_004a4330)++;
  fn_0041505b(g_004a26f8,3);
  g_004a26f8 = 0;
}

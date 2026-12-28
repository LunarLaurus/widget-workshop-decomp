// 0x0045b6e0 MATCH flags=-3 -r- -O1 -Ov size=42
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern void fn_0041c728(int, unsigned short, char*);
extern char g_0049c29e[];

void fn_0045b6e0(int param_1)
{
  int local_8;

  local_8 = 0;
  do {
    fn_0041c728(param_1,(unsigned short)local_8,g_0049c29e);
    local_8++;
  } while (local_8 < 4);
}

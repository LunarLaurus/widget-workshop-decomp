// 0x0044039b MATCH flags=-3 -r- -O1 -Ov size=52
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern char * fn_0043e4a4(short, void *, char);
extern int fn_0043f881(int);

void fn_0044039b(short param_1)
{
  unsigned long local_8;
  char *puVar1;

  puVar1 = fn_0043e4a4(param_1,&local_8,'\0');
  if (puVar1 == 0) {
    local_8 = 0;
  }
  fn_0043f881(local_8);
}

// 0x0042af7e MATCH flags=-3 -r- -O1 -Ov size=48
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern "C" int __stdcall ReleaseCapture(void);
extern "C" int __stdcall SetFocus(void *);
extern void fn_00482850(void *);
extern int * g_004a4330;

void fn_0042af7e(int * param_1, unsigned char param_2)
{
  (*g_004a4330)--;
  if (param_1 != 0) {
    ReleaseCapture();
    SetFocus((void *)*param_1);
    if ((param_2 & 1) != 0) {
      fn_00482850(param_1);
    }
  }
}

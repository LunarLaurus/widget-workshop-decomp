// 0x004267a1 MATCH flags=-3 -r- -O1 -Ov size=60
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern "C" int __stdcall ClipCursor(int);
extern "C" int __stdcall ReleaseCapture(void);
#pragma pack(1)
struct S_004267a1_DAT_004a3624 {
    char pad0[212];
    int fd4;
};
#pragma pack()

extern void fn_00482850(void *);
extern int * g_004a4330;
extern int g_004a3624;

void fn_004267a1(int * param_1, unsigned char param_2)
{
  (*g_004a4330)--;
  if (param_1 != 0) {
    ClipCursor(0);
    ReleaseCapture();
    ((S_004267a1_DAT_004a3624*)g_004a3624)->fd4 = 1;
    if ((param_2 & 1) != 0) {
      fn_00482850(param_1);
    }
  }
}

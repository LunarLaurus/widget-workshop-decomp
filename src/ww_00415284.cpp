// OPEN: not yet the target's code. DISTANCE order=53 size=52 slots=0 regs_local=0 regs_eval=2 bytes=89
// 0x00415284 OPEN flags=-3 -r- -O1 -Ov size=124
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct MSG { void *hwnd; unsigned int message, wParam; long lParam; unsigned long time; long x, y; };
extern "C" short __stdcall GetAsyncKeyState(int);
extern "C" int __stdcall PeekMessageA(void *, int, int, int, int);
extern "C" int __stdcall TranslateMessage(void *);
extern "C" int __stdcall DispatchMessageA(void *);
extern "C" short __stdcall GetKeyState(int);
extern int g_00490924;

int fn_00415284(void)
{
  short SVar1;
  int BVar2;
  MSG local_1c;
  
  if (g_00490924 == '\0') {
    SVar1 = GetAsyncKeyState(1);
    if ((-1 < SVar1) && (SVar1 = GetAsyncKeyState(2), -1 < SVar1)) {
      return 0;
    }
  }
  else {
    BVar2 = PeekMessageA(&local_1c,0,0x200,0x209,1);
    if (BVar2 != 0) {
      TranslateMessage(&local_1c);
      DispatchMessageA(&local_1c);
    }
    SVar1 = GetKeyState(1);
    if ((-1 < SVar1) && (SVar1 = GetKeyState(2), -1 < SVar1)) {
      return 0;
    }
  }
  return 1;
}

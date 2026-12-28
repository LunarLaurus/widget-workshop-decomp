// OPEN: not yet the target's code. DISTANCE order=36 size=23 slots=0 regs_local=0 regs_eval=2 bytes=61
// 0x00415208 OPEN flags=-3 -r- -O1 -Ov size=124
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct MSG { void *hwnd; unsigned int message, wParam; long lParam; unsigned long time; long x, y; };
extern "C" short __stdcall GetAsyncKeyState(char);
extern "C" int __stdcall PeekMessageA(void *, int, int, int, int);
extern "C" int __stdcall TranslateMessage(void *);
extern "C" int __stdcall DispatchMessageA(void *);
extern "C" short __stdcall GetKeyState(int);
extern int g_00490924;

int fn_00415208(void)
{
    MSG local_1c;
    unsigned int SVar1;

    if (g_00490924 == '\0') {
        SVar1 = GetAsyncKeyState(1);
        SVar1 = GetAsyncKeyState(2);
        return !((-1 < SVar1) && (SVar1, -1 < 0));
    }
    if (PeekMessageA(&local_1c, 0, 0x200, 0x209, 1) != 0) {
        DispatchMessageA(&local_1c);
        TranslateMessage(&local_1c);
    }
    SVar1 = GetKeyState(2);
    SVar1 = GetKeyState(1);
    return !((-1 < 0) && (0, -1 < 0));
}

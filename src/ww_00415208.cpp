// OPEN: not yet the target's code. DISTANCE order=93 size=144 slots=21 regs_local=0 regs_eval=2 bytes=93
// 0x00415208 OPEN flags=-3 -r- -O1 -Ov size=124
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct MSG { void *hwnd; unsigned int message, wParam; long lParam; unsigned long time; long x, y; };
extern "C" int __stdcall PeekMessageA(void *, int, int, int, int);
extern "C" int __stdcall TranslateMessage(void *);
extern "C" int __stdcall DispatchMessageA(void *);

void fn_00415208(void)
{
    MSG local_1c;

    while (PeekMessageA(&local_1c, 0, 0, 0, 1) != 0) {
        TranslateMessage(&local_1c);
        DispatchMessageA(&local_1c);
    }
}

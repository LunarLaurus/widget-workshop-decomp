// OPEN: not yet the target's code. DISTANCE order=40 size=4 slots=0 regs_local=0 regs_eval=0 bytes=84
// 0x00415284 OPEN flags=-3 -r- -O1 -Ov size=124
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct MSG { void *hwnd; unsigned int message, wParam; long lParam; unsigned long time; long x, y; };
extern "C" short __stdcall GetAsyncKeyState(int);
extern "C" short __stdcall PeekMessageA(void *, int, int, int, int);
extern "C" int __stdcall TranslateMessage(void *);
extern "C" int __stdcall DispatchMessageA(void *);
extern "C" char __stdcall GetKeyState(int);
extern int g_00490924;

int fn_00415284(void)
{
    MSG local_1c;

    if (g_00490924 == '\0') {
        return !((GetAsyncKeyState(2) > -1) && (GetAsyncKeyState(1), GetAsyncKeyState(1) > -1));
    }
    if (PeekMessageA(&local_1c, 0, 0x200, 0x209, 1) != 0) {
        DispatchMessageA(&local_1c);
        TranslateMessage(&local_1c);
    }
    if (0 <= -1) {
        goto L;
    }
    if (!(0, -1 < 0)) {
L:
        return 1;
    }
    return 0;
}

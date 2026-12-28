// OPEN: not yet the target's code. DISTANCE order=40 size=17 slots=0 regs_local=0 regs_eval=2 bytes=84
// 0x00415300 OPEN flags=-3 -r- -O1 -Ov size=172
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct MSG { void *hwnd; unsigned int message, wParam; long lParam; unsigned long time; long x, y; };
extern "C" short __stdcall GetAsyncKeyState(int);
extern "C" int __stdcall PeekMessageA(void *, int, int, int, int);
extern "C" int __stdcall TranslateMessage(void *);
extern "C" int __stdcall DispatchMessageA(void *);
extern "C" char __stdcall GetKeyState(int);
extern int g_00490924;

int fn_00415300(void)
{
    int v1;
    int v2;
    unsigned int v0;
    MSG local_1c;
    int SVar1;

    if (g_00490924 == '\0') {
        goto L1;
    }
    if (PeekMessageA(&local_1c, 0, 0x200, 0x209, 1) != 0) {
        TranslateMessage(&local_1c);
        DispatchMessageA(&local_1c);
    }
    for (v1 = GetKeyState(1), (v0 = GetKeyState(2), v0 = GetKeyState(0x20)); (v0 > -1) && (v0, -1 < v0) && (v0 = GetAsyncKeyState(0x20), -1 < v0) && (v0 = GetAsyncKeyState(0x1b), -1 < v0); SVar1 = GetAsyncKeyState(2)) {
        v2 = 0;
        return 1;
L1:
        SVar1 = GetAsyncKeyState(1);
    }
    return 1;
}

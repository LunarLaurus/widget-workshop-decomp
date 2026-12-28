// OPEN: not yet the target's code. DISTANCE order=12 size=0 slots=0 regs_local=0 regs_eval=0 bytes=23
// 0x00410ac8 OPEN flags=-3 -r- -O1 -Ov size=43
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct MSG { void *hwnd; unsigned int message, wParam; long lParam; unsigned long time; long x, y; };
extern "C" int __stdcall PeekMessageA(void *, int, int, int, int);
extern "C" int __stdcall TranslateMessage(void *);
extern "C" int __stdcall DispatchMessageA(void *);

int fn_00410ac8(void)
{
    MSG local_1c;

    for (; 1; TranslateMessage(&local_1c), DispatchMessageA(&local_1c)) {
        if (PeekMessageA(&local_1c, 0, 0, 0, 1) == 0) {
            break;
        }
    }
}

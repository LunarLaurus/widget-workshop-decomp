// 0x0043f48e MATCH flags=-3 -r- size=203
// refs: imports 0x00484d8d 0x00484d33 0x00484d69 0x00484d2d, 0x0043e7c1, data 0x004a3018 0x004a2f58 0x004a303c 0x004a3054 0x004a3058 0x004a3064 0x004a3068 0x004a3078 0x00496c58
struct Hdr { char* data; unsigned len; int f8; int fc; unsigned flags; int f14; int f18; int f1c; };  // GUESS: a 32-byte wave header
extern Hdr g_004a3018;
extern Hdr g_004a2f58[];
extern char* g_004a303c[];
extern int g_004a3054;
extern int g_004a3058;
extern unsigned g_004a3064;
extern int g_004a3068;
extern int g_004a3078;
extern int g_00496c58;
extern int __stdcall fn_00484d8d(int);  // GUESS: an import (waveOutPause)
extern int __stdcall fn_00484d33(int, Hdr*, int);  // GUESS: an import (waveOutUnprepareHeader)
extern int __stdcall fn_00484d69(int, Hdr*, int);  // GUESS: an import (waveOutPrepareHeader)
extern int __stdcall fn_00484d2d(int, Hdr*, int);  // GUESS: an import (waveOutWrite)
extern void fn_0043e7c1(int);  // GUESS
void fn_0043f48e(int n)  // GUESS: restarts playback n bytes into the current buffer
{
    if (g_004a3068 == 1) {
        g_004a3078 = 1;
        if (fn_00484d8d(g_00496c58)) {
        }
        if (g_004a3018.flags & 2) {
            if (fn_00484d33(g_00496c58, &g_004a3018, 0x20)) {
            }
        }
        g_004a3018.data = g_004a303c[g_004a3054] + n;
        g_004a3018.len = g_004a3064 - n;
        g_004a3018.flags = 0;
        g_004a3018.f14 = 0;
        if (fn_00484d69(g_00496c58, &g_004a3018, 0x20)) {
        }
        if (fn_00484d2d(g_00496c58, &g_004a3018, 0x20)) {
        }
        fn_0043e7c1(n);
        if (fn_00484d2d(g_00496c58, &g_004a2f58[g_004a3058], 0x20)) {
        }
        g_004a3078 = 0;
    }
}

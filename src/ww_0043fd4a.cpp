// OPEN: not yet the target's code. DISTANCE order=85 size=249 slots=5 regs_local=0 regs_eval=2 bytes=37
// 0x0043fd4a OPEN flags=-3 -O1 -r- size=306
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: imports 0x00484d8d 0x00484d33 0x00484d27, 0x0043ed89, 0x00482850 operator delete, data 0x00496c50 0x00496c58 0x004a2f58 0x004a3028 0x004a3060 0x004a3078 0x004a2eb8
struct Hdr { char* data; unsigned len; int f8; int fc; unsigned flags; int f14; int f18; int f1c; };  // GUESS: a 32-byte wave header
struct Slot { int done; void* buf; int f8; int fc; unsigned flags; };  // GUESS: 0x14 bytes each
extern int g_004970e4;
extern int g_00496c58;
extern Hdr g_004a2f58[];
extern unsigned g_004a3028;
extern int g_004a3060;
extern int g_004970e4;
extern Slot g_004a2eb8[8];
extern int __stdcall fn_00484d8d(int);  // GUESS: an import (waveOutPause)
extern int __stdcall fn_00484d33(int, Hdr*, int);  // GUESS: an import (waveOutUnprepareHeader)
extern int __stdcall fn_00484d27(int);  // GUESS: an import (waveOutClose)
extern void fn_0043ed89();  // GUESS
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0043fd4a()  // GUESS: stops playback and releases the buffers
{
    int i;
    Slot* s;
    unsigned* f;
    if (g_004970e4) {
        fn_00484d8d(g_00496c58);
        g_004970e4 = 1;
        for (i = 0, f = &g_004a2f58[0].flags; i < g_004a3060; i++, f += 8) {
            if (*f & 2)
                fn_00484d33(g_00496c58, &g_004a2f58[i], 0x20);
        }
        if (g_004a3028 & 2)
            fn_00484d33(g_00496c58, &g_004a2f58[i], 0x20);
        fn_00484d27(g_00496c58);
        fn_0043ed89();
        for (s = g_004a2eb8, i = 0; i < 8; i++, s++) {
            if (s->done == 0) {
                if (s->flags & 1)
                    fn_00482850(s->buf);
                s->done = 1;
            }
        }
        g_004970e4 = 0;
    }
}

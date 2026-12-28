// OPEN: not yet the target's code. DISTANCE order=362 size=1010 slots=95 regs_local=0 regs_eval=1 bytes=137
// 0x00412838 OPEN flags=-3 -r- size=1231
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00484e1d an import (CreateFont), 0x00479b64 attaches a handle to a font object, strings 0x004914e0 0x004914ec 0x004914f6 0x00491500
extern int g_00491488;
extern char g_0046b2d1[];
extern char g_0046b2d1[];
extern char g_0046b2d1[];
extern char g_0046b2d1[];
extern int __stdcall fn_004695bc(int, int, int, int, int, int, int, int, int, int, int, int, int, char*);  // GUESS: an import (CreateFont)
extern void fn_0047c89c(char*, int);  // GUESS: attaches a handle to a font object
void fn_00412838()  // GUESS: creates the four program fonts
{
    g_00491488 = 1;
    fn_0047c89c(g_0046b2d1, fn_004695bc(11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, "Small Fonts"));
    fn_0047c89c(g_0046b2d1, fn_004695bc(16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, "Helvetica"));
    fn_0047c89c(g_0046b2d1, fn_004695bc(16, 0, 0, 0, 700, 0, 0, 0, 0, 0, 0, 2, 0, "Helvetica"));
    fn_0047c89c(g_0046b2d1, fn_004695bc(24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, "Helvetica"));
}

// OPEN: not yet the target's code. DISTANCE order=583 size=1597 slots=259 regs_local=0 regs_eval=1 bytes=285
// 0x00417df8 OPEN flags=-3 -r- size=2025
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00484e1d an import (CreateFont), 0x00479b64 attaches a handle to a font object, strings 0x004914e0 0x004914ec 0x004914f6 0x00491500
extern int g_00491488;
extern char g_004a2715[];
extern char g_004a2725[];
extern char g_004a271d[];
extern char g_004a272d[];
extern int __stdcall fn_00422940(int, int, int, int, int, int, int, int, int, int, int, int, int, char*);  // GUESS: an import (CreateFont)
extern void fn_004372d8(char*, int);  // GUESS: attaches a handle to a font object
void fn_00417df8()  // GUESS: creates the four program fonts
{
    g_00491488 = 1;
    fn_004372d8(g_004a2715, fn_00422940(11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, "Small Fonts"));
    fn_004372d8(g_004a2725, fn_00422940(16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, "Helvetica"));
    fn_004372d8(g_004a271d, fn_00422940(16, 0, 0, 0, 700, 0, 0, 0, 0, 0, 0, 2, 0, "Helvetica"));
    fn_004372d8(g_004a272d, fn_00422940(24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, "Helvetica"));
}

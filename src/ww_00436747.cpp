// OPEN: not yet the target's code. DISTANCE order=146 size=232 slots=46 regs_local=4 regs_eval=0 bytes=141
// 0x00436747 OPEN flags=-3 -r- size=191
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00484e1d an import (CreateFont), 0x00479b64 attaches a handle to a font object, strings 0x004914e0 0x004914ec 0x004914f6 0x00491500
extern int g_00491488;
extern char g_004a2715[];
extern char g_004a2725[];
extern char g_004a271d[];
extern char g_004a272d[];
extern int __stdcall fn_00484edd(int, int, int, int, int, int, int, int, int, int, int, int, int, char*);  // GUESS: an import (CreateFont)
extern void fn_00484e0b(char*, int);  // GUESS: attaches a handle to a font object
void fn_00436747()  // GUESS: creates the four program fonts
{
    g_00491488 = 1;
    fn_00484e0b(g_004a2715, fn_00484edd(11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, "Small Fonts"));
    fn_00484e0b(g_004a2725, fn_00484edd(16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, "Helvetica"));
    fn_00484e0b(g_004a271d, fn_00484edd(16, 0, 0, 0, 700, 0, 0, 0, 0, 0, 0, 2, 0, "Helvetica"));
    fn_00484e0b(g_004a272d, fn_00484edd(24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, "Helvetica"));
}

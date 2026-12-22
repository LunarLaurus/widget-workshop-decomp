// 0x0041783b MATCH flags=-3 -r- size=218
// refs: 0x00484e1d an import (CreateFont), 0x00479b64 attaches a handle to a font object, strings 0x004914e0 0x004914ec 0x004914f6 0x00491500
extern int g_00491488;
extern char g_004a2715[];
extern char g_004a2725[];
extern char g_004a271d[];
extern char g_004a272d[];
extern int __stdcall fn_00484e1d(int, int, int, int, int, int, int, int, int, int, int, int, int, char*);  // GUESS: an import (CreateFont)
extern void fn_00479b64(char*, int);  // GUESS: attaches a handle to a font object
void fn_0041783b()  // GUESS: creates the four program fonts
{
    g_00491488 = 1;
    fn_00479b64(g_004a2715, fn_00484e1d(11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, "Small Fonts"));
    fn_00479b64(g_004a2725, fn_00484e1d(16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, "Helvetica"));
    fn_00479b64(g_004a271d, fn_00484e1d(16, 0, 0, 0, 700, 0, 0, 0, 0, 0, 0, 2, 0, "Helvetica"));
    fn_00479b64(g_004a272d, fn_00484e1d(24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, "Helvetica"));
}

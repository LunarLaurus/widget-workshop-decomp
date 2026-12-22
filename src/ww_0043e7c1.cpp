// 0x0043e7c1 MATCH flags=-3 -r- size=54
extern int g_004a306c;
extern int g_004a3070;
extern unsigned g_004a305c;
extern unsigned __stdcall fn_00484d75();  // GUESS: an import (GetTickCount)
extern unsigned __stdcall fn_0048483b(unsigned, int, int);  // GUESS: an import (MulDiv)
void fn_0043e7c1(unsigned v)  // GUESS: sets the base of the time position
{
    if (g_004a306c == 0)
        g_004a305c = fn_0048483b(fn_00484d75(), g_004a3070, 0x3e8) - v;
    else
        g_004a305c = v;
}

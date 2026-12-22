// 0x0047b979 MATCH flags=-3 -r- size=90
// refs: 0x004847c3 0x00484c4f 0x004848b9 0x00484bad imports
extern int __stdcall fn_004847c3(char*);  // GUESS: an import (lstrlen)
extern int __stdcall fn_00484c4f(int, char*, int);  // GUESS: an import (GetWindowText)
extern int __stdcall fn_004848b9(char*, char*);  // GUESS: an import (lstrcmp)
extern int __stdcall fn_00484bad(int, char*);  // GUESS: an import (SetWindowText)
void __stdcall fn_0047b979(int w, char* text)  // GUESS: sets a window's text unless it is already that text
{
    int n;
    char buf[256];
    n = fn_004847c3(text);
    if (n > 0x100 || fn_00484c4f(w, buf, 0x100) != n || fn_004848b9(buf, text) != 0)
        fn_00484bad(w, text);
}

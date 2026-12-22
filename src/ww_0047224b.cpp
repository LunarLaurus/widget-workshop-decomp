// 0x0047224b MATCH flags=-3 -r- size=47
// refs: 0x00484c55 0x00484c5b imports
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
struct WinRect { int left; int top; int right; int bottom; };  // GUESS
extern int __stdcall fn_00484c55(int, WinRect*);  // GUESS: an import (GetClientRect)
extern int __stdcall fn_00484c5b(int, int);  // GUESS: an import (GetWindowLong)
void __stdcall fn_0047224b(Obj* w, WinRect* r, int* style)  // GUESS: the client rectangle and the style of a window
{
    WinRect* rp = r;
    fn_00484c55(w->f1c, rp);
    *style = fn_00484c5b(w->f1c, -0x10);
}

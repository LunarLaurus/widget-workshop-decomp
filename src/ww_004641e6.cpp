// 0x004641e6 MATCH flags=-3 -r- size=48
// refs: 0x00484d0f an import (GetWindowRect), 0x00464216
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
struct WinRect { int left; int top; int right; int bottom; };  // GUESS
extern int __stdcall fn_00484d0f(int, WinRect*);  // GUESS: an import (GetWindowRect)
extern void fn_00464216(Obj*, int, WinRect*);  // GUESS
void fn_004641e6(Obj* o, int x)  // GUESS: passes the window rectangle on
{
    WinRect r;
    WinRect* rp = &r;
    fn_00484d0f(o->f1c, rp);
    fn_00464216(o, x, &r);
}

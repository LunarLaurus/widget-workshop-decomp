// 0x0041979d MATCH flags=-3 -r- size=20
// refs: 0x00484c2b an import
struct Obj { char pad_00[0x18]; int f18; };  // GUESS
extern int __stdcall fn_00484c2b(int, int, int);  // GUESS: an import (InvalidateRect)
void fn_0041979d(Obj* o)  // GUESS: redraws the whole window
{
    fn_00484c2b(o->f18, 0, 0);
}

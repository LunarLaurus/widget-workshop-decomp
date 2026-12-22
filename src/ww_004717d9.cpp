// 0x004717d9 MATCH flags=-3 -r- size=158
// refs: 0x00484d0f an import (GetWindowRect), 0x00484c5b an import (GetWindowLong), 0x00471761 the border sizes
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
struct Pair { int a; int b; };  // GUESS
struct WinRect { int left; int top; int right; int bottom; };  // GUESS: a Windows RECT
extern int __stdcall fn_00484d0f(int, WinRect*);  // GUESS: an import (GetWindowRect)
extern int __stdcall fn_00484c5b(int, int);  // GUESS: an import (GetWindowLong)
extern void fn_00471761(Obj*, Pair*);  // GUESS: the border sizes of a window
int fn_004717d9(Obj* w, Pair* size, Pair* border)  // GUESS: whether a window's size exceeds its borders
{
    long style;
    WinRect r;
    fn_00484d0f(w->f1c, &r);
    size->a = r.right;
    size->b = r.bottom;
    style = fn_00484c5b(w->f1c, -0x10);
    fn_00471761(w, border);
    if (border->a && (style & 0x200000))
        size->a += border->a;
    if (border->b && (style & 0x100000))
        size->b += border->b;
    return size->a > border->a && size->b > border->b;
}

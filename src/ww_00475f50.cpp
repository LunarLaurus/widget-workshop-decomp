// 0x00475f50 MATCH flags=-3 -r- size=200
// refs: imports 0x00484cf7 0x00484a8d 0x00484c5b 0x00484b05, 0x0047262e finds a window object, 0x00475d3d
struct Win { char pad_00[0x1c]; int f1c; };  // GUESS
struct Rec { char pad_00[0x28]; int f28; };  // GUESS
extern int __stdcall fn_00484cf7();  // GUESS: an import (GetDesktopWindow)
extern int __stdcall fn_00484a8d(int, int);  // GUESS: an import (GetWindow)
extern int __stdcall fn_00484c5b(int, int);  // GUESS: an import (GetWindowLong)
extern int __stdcall fn_00484b05(int, int);  // GUESS: an import (ShowWindow)
extern Rec* __stdcall fn_0047262e(int);  // GUESS: the object of a window handle
extern int __stdcall fn_00475d3d(int, int);  // GUESS: whether a window is owned by another
void fn_00475f50(Win* w, int flag)  // GUESS: hides or restores the other top-level windows
{
    int h;
    Rec* r;
    unsigned style;
    h = fn_00484a8d(fn_00484cf7(), 5);
    while (h) {
        r = fn_0047262e(h);
        if (r && w->f1c != h && fn_00475d3d(w->f1c, h)) {
            style = fn_00484c5b(h, -0x10);
            if (flag == 0 && (style & 0x18000000) == 0x10000000) {
                fn_00484b05(h, 0);
                r->f28 = 1;
            } else if (flag != 0 && (style & 0x18000000) == 0 && r->f28) {
                fn_00484b05(h, 4);
                r->f28 = 0;
            }
        }
        h = fn_00484a8d(h, 2);
    }
}

// 0x0047b9f3 MATCH flags=-3 -r- size=139
// refs: 0x00484cdf 0x00484c91 0x00484c5b 0x00484cf7 0x00484b47 imports, 0x0047b929 a window class test
extern int __stdcall fn_00484cdf();  // GUESS: an import (GetFocus)
extern int __stdcall fn_00484c91(int);  // GUESS: an import (GetParent)
extern int __stdcall fn_00484c5b(int, int);  // GUESS: an import (GetWindowLong)
extern int __stdcall fn_00484cf7();  // GUESS: an import
extern int __stdcall fn_00484b47(int, int, int, int);  // GUESS: an import (SendMessage)
extern int __stdcall fn_0047b929(int, int);  // GUESS: whether a window is a combo box with a style
void __stdcall fn_0047b9f3(int x)  // GUESS: closes the combo box drop-down that has the focus
{
    int h;
    h = fn_00484cdf();
    if (h && h != x) {
        if (!fn_0047b929(h, 3)) {
            h = fn_00484c91(h);
            if (h == x)
                return;
            if (!fn_0047b929(h, 2))
                return;
        }
        if (x == 0 || !(fn_00484c5b(x, -0x10) & 0x40000000) || fn_00484c91(x) != fn_00484cf7())
            fn_00484b47(h, 0x14f, 0, 0);
    }
}

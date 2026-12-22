// 0x00474939 MATCH flags=-3 -r- size=63
// refs: 0x00484c5b an import (GetWindowLong), 0x00484a09 an import
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
extern int __stdcall fn_00484c5b(int, int);  // GUESS: an import (GetWindowLong)
extern int __stdcall fn_00484a09(int, int, int, int);  // GUESS: an import
int fn_00474939(Obj* o, int b, int c)  // GUESS: hands the window's style to the system, without the 0x200 bit unless c
{
    int style;
    style = fn_00484c5b(o->f1c, -0x14);
    if (c == 0)
        style &= ~0x200;
    return fn_00484a09(b, fn_00484c5b(o->f1c, -0x10), 0, style);
}

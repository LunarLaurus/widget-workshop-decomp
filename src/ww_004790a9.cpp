// 0x004790a9 MATCH flags=-3 -r- size=64
// refs: call 0x00484e95
struct W { char pad_00[4]; int f4; int f8; };  // GUESS: a window and its owner
extern int __stdcall fn_00484e95(int, int);  // GUESS: an import (stdcall)
int fn_004790a9(W* w, int a)
{
    int r;
    if (w->f4 != w->f8)
        fn_00484e95(w->f4, a);
    if (w->f8 != 0)
        r = fn_00484e95(w->f8, a);
    return r;
}

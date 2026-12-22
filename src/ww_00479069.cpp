// 0x00479069 MATCH flags=-3 -r- size=64
// refs: call 0x00484f67, call 0x00484f6d
struct W { char pad_00[4]; int f4; int f8; };  // GUESS: a window and its owner
extern int __stdcall fn_00484f67(int, int, int, int);  // GUESS: an import (stdcall)
extern int __stdcall fn_00484f6d(int, int, int);  // GUESS: an import (stdcall)
int fn_00479069(W* w, int a, int b)
{
    if (w->f8 != 0 && w->f4 != w->f8)
        fn_00484f67(w->f8, a, b, 0);
    return fn_00484f6d(w->f4, a, b);
}

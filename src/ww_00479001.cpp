// 0x00479001 MATCH flags=-3 -r- size=104
// refs: call 0x00484f67
struct W { char pad_00[4]; int f4; int f8; };  // GUESS: a window and its owner
struct Pair { int a; int b; };  // GUESS
extern int __stdcall fn_00484f67(int, int, int, Pair*);  // GUESS: an import (stdcall)
Pair* fn_00479001(Pair* out, W* w, int a, int b)
{
    Pair t;
    Pair t2;
    if (w->f4 != w->f8)
        fn_00484f67(w->f4, a, b, &t);
    if (w->f8 != 0)
        fn_00484f67(w->f8, a, b, &t);
    t2 = t;
    *out = t2;
    return out;
}

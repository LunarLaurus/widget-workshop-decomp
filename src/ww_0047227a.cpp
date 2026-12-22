// 0x0047227a MATCH flags=-3 -r- size=182
// refs: 0x00484c5b 0x00484c55 0x00484a8d 0x00484aab imports, 0x0047260b object of a window, 0x0046bdc2 a class test,
// 0x004751f8 and 0x00475076 members, data 0x0049d860 a run-time class record
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
struct Pair { int a; int b; };  // GUESS
struct WinRect { int left; int top; int right; int bottom; };  // GUESS
extern int __stdcall fn_00484c5b(int, int);  // GUESS: an import (GetWindowLong)
extern int __stdcall fn_00484c55(int, WinRect*);  // GUESS: an import (GetClientRect)
extern int __stdcall fn_00484a8d(int, int);  // GUESS: an import (GetWindow)
extern int __stdcall fn_00484aab(int);  // GUESS: an import (IsWindowVisible)
extern Obj* __stdcall fn_0047260b(int);  // GUESS: the object of a window handle
extern char g_0049d860[];
extern int fn_0046bdc2(Obj*, char*);  // GUESS: whether an object is of a class
extern int fn_004751f8(Obj*);  // GUESS
extern void fn_00475076(Obj*, int);  // GUESS
void __stdcall fn_0047227a(Obj* w, Pair* pt, unsigned flags)  // GUESS: lets a window take focus when it is untouched and its parent is hidden
{
    WinRect* rp;
    Obj* h;
    Obj* t;
    WinRect r;
    if (!(flags & 0x10000000) && !(fn_00484c5b(w->f1c, -0x10) & 0x50000000)) {
        rp = &r;
        fn_00484c55(w->f1c, rp);
        if (pt->a == r.left && pt->b == r.top) {
            h = fn_0047260b(fn_00484a8d(w->f1c, 4));
            if (h == 0 || !fn_00484aab(h->f1c)) {
                if (fn_0046bdc2(w, g_0049d860)) {
                    t = w;
                    if (!fn_004751f8(t))
                        return;
                }
                fn_00475076(w, 0);
            }
        }
    }
}

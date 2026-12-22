// 0x00472407 MATCH flags=-3 -r- size=122
// refs: 0x004741ae 0x0047260b objects of windows, 0x00484a99 0x00484ab1 0x00484b2f imports
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
extern Obj* fn_004741ae(int);  // GUESS: the object of a window handle
extern Obj* __stdcall fn_0047260b(int);  // GUESS: the object of a window handle
extern int __stdcall fn_00484a99(int);  // GUESS: an import (GetTopWindow)
extern int __stdcall fn_00484ab1();  // GUESS: an import (GetActiveWindow)
extern void __stdcall fn_00484b2f(int);  // GUESS: an import (SetActiveWindow)
int __stdcall fn_00472407(int w, int a, int msg)  // GUESS: activates the popup owner on a mouse click
{
    Obj* o;
    if (a == -2 && (msg == 0x201 || msg == 0x207 || msg == 0x204)) {
        o = fn_004741ae(w);
        if (o)
            o = fn_0047260b(fn_00484a99(o->f1c));
        if (o && fn_0047260b(fn_00484ab1()) != o) {
            fn_00484b2f(o->f1c);
            return 1;
        }
    }
    return 0;
}

// 0x004741f3 MATCH flags=-3 -r- size=59
// refs: 0x004741ae 0x0047260b objects of windows, 0x00484a99 0x00484ab1 imports
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
extern Obj* fn_004741ae(Obj*);  // GUESS: the object of a window
extern Obj* __stdcall fn_0047260b(int);  // GUESS: the object of a window handle
extern int __stdcall fn_00484a99(int);  // GUESS: an import (GetTopWindow)
extern int __stdcall fn_00484ab1();  // GUESS: an import (GetActiveWindow)
char fn_004741f3(Obj* o)  // GUESS: whether the window's top window is the active one
{
    Obj* p;
    p = fn_004741ae(o);
    return fn_0047260b(fn_00484a99(p->f1c)) == fn_0047260b(fn_00484ab1());
}

// 0x0046d728 MATCH flags=-3 -r- size=107
// refs: 0x00484c91 0x00484c1f imports, 0x0047260b object of a window, 0x0046bdc2 a class test, data 0x0049eb2c a run-time class record
struct Rtc;  // GUESS
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
extern char g_0049eb2c[];
extern int __stdcall fn_00484c91(int);  // GUESS: an import (GetParent)
extern int __stdcall fn_00484c1f(int);  // GUESS: an import
extern Obj* __stdcall fn_0047260b(int);  // GUESS: the object of a window handle
extern int fn_0046bdc2(Obj*, char*);  // GUESS: whether an object is of a class
Obj* __stdcall fn_0046d728(Obj* o, int x)  // GUESS: the parent object when it is of the class; none when an ancestor is disabled
{
    Obj* p;
    p = fn_0047260b(fn_00484c91(o->f1c));
    if (!fn_0046bdc2(p, g_0049eb2c))
        return 0;
    if (x == 0) {
        while ((o = fn_0047260b(fn_00484c91(o->f1c))) != 0) {
            if (fn_00484c1f(o->f1c))
                return 0;
        }
    }
    return p;
}

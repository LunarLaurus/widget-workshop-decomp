// 0x0047414d MATCH flags=-3 -r- size=97
// refs: 0x0047262e and 0x0047260b find the object of a window, 0x00484c91 an import (GetParent)
struct Obj { char pad_00[0x1c]; int f1c; int f20; };  // GUESS
extern Obj* __stdcall fn_0047262e(int);  // GUESS: the object of a window handle
extern Obj* __stdcall fn_0047260b(int);  // GUESS: the object of a window handle
extern int __stdcall fn_00484c91(int);  // GUESS: an import (GetParent)
int __stdcall fn_0047414d(int w)  // GUESS: the handle of the owner of a window
{
    Obj* o;
    Obj* p;
    o = fn_0047262e(w);
    if (o) {
        p = o->f20 ? fn_0047260b(o->f20) : fn_0047260b(fn_00484c91(o->f1c));
        if (p == 0)
            return 0;
        return p->f1c;
    }
    return fn_00484c91(w);
}

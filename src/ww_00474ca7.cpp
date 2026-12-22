// 0x00474ca7 MATCH flags=-3 -r- size=98
// refs: 0x0047262e finds the object of a window, 0x00484c91 an import (GetParent), slot 22 of the object's virtual table
struct Msg;  // GUESS
struct Obj;  // GUESS
struct Vt { void* s[22]; int (*f22)(Obj*, Msg*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
struct Msg { int f0; };  // GUESS
extern Obj* __stdcall fn_0047262e(int);  // GUESS: the object of a window handle
extern int __stdcall fn_00484c91(int);  // GUESS: an import (GetParent)
int __stdcall fn_00474ca7(int top, Msg* m)  // GUESS: offers a message to the windows from its target up to a given one
{
    int h;
    Obj* o;
    h = m->f0;
    while (h) {
        o = fn_0047262e(h);
        if (o && o->vt->f22(o, m))
            return 1;
        if (h == top)
            break;
        h = fn_00484c91(h);
    }
    return 0;
}

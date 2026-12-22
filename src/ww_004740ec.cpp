// 0x004740ec MATCH flags=-3 -r- size=97
// refs: call 0x00484c91, call 0x0047260b
struct Obj;  // GUESS
struct Vt { void* s[27]; int (*f27)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x18]; int f1c; };  // GUESS
extern int __stdcall fn_00484c91(int);  // GUESS: an import (GetParent)
extern Obj* __stdcall fn_0047260b(int);  // GUESS: finds the object of a window handle
Obj* fn_004740ec(Obj* p)  // GUESS: the first parent window whose object answers yes
{
    Obj* q;
    if (p->f1c == 0)
        return 0;
    q = fn_0047260b(fn_00484c91(p->f1c));
    while (q != 0) {
        if (q->vt->f27(q))
            return q;
        q = fn_0047260b(fn_00484c91(q->f1c));
    }
    return 0;
}

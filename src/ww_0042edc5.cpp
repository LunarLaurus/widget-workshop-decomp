// OPEN: not yet the target's code. DISTANCE order=216 size=531 slots=58 regs_local=0 regs_eval=0 bytes=113
// 0x0042edc5 OPEN flags=-3 -r- size=169
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00484c2b an import, slot 1 of the object's own table, slot 28 of the owner's virtual table
struct Owner;  // GUESS
struct OVt { void* s[28]; void (*f28)(Owner*, int, int); };  // GUESS
struct Owner { OVt* vt; char pad_04[0x18]; int f1c; char pad_20[0x10]; char f30[1]; };  // GUESS
struct Obj;  // GUESS
struct Tbl { void* s0; void (*f1)(Obj*, char*); };  // GUESS
struct Obj { char pad_00[0x10]; Tbl* tbl; int f14; Owner* owner; int f1c; char pad_20[0x4c]; int f6c; };  // GUESS
extern int __stdcall fn_00484c2b(int, Obj*, int);  // GUESS: an import (InvalidateRect)
void fn_0042edc5(Obj* o)  // GUESS: toggles the state, redraws and tells the owner
{
    Obj* t;
    if (o->f6c) {
        o->f1c = !o->f1c;
        o->tbl->f1(o, o->owner->f30);
        t = o;
        fn_00484c2b(o->owner->f1c, t, 0);
        o->owner->vt->f28(o->owner, o->f14, o->f1c);
    }
}

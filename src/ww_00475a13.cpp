// 0x00475a13 MATCH flags=-3 -r- size=68
// refs: slots 29 and 28 of the virtual tables
struct Obj;  // GUESS
struct Vt { void* s[28]; Obj* (*f28)(Obj*); Obj* (*f29)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x38]; Obj* f3c; };  // GUESS
Obj* fn_00475a13(Obj* o)  // GUESS: the object's target, refined by its helper when it has one
{
    Obj* r;
    Obj* v;
    Obj* k;
    r = o->f3c;
    k = o->vt->f29(o);
    if (k) {
        if (v = k->vt->f28(k))
            r = v;
    }
    return r;
}

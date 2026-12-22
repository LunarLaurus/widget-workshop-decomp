// 0x0046bdc2 MATCH flags=-3 -r- size=60
struct Rtc;  // GUESS
struct Rtc { char pad_00[0x10]; Rtc* base; };  // GUESS: a run-time class record with its base class
struct Obj;  // GUESS
struct Vt { Rtc* (*f0)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
int fn_0046bdc2(Obj* o, Rtc* c)  // GUESS: whether an object's class is c or derives from it
{
    Rtc* k;
    k = o->vt->f0(o);
    while (k) {
        if (k == c)
            return 1;
        k = k->base;
    }
    return 0;
}

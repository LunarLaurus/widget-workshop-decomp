// 0x0046d1c9 MATCH flags=-3 -r- size=28
struct Obj { char pad_00[0x1c]; int f1c; int f20; };  // GUESS
int fn_0046d1c9(Obj* o)  // GUESS: the second handle if there is one, else the first
{
    if (o->f20)
        return o->f20;
    return o->f1c;
}

// 0x0043aa38 MATCH flags=-3 -r- size=39
struct Obj { char pad_00[0x26]; short f26; short f28; };  // GUESS
void fn_0043aa38(Obj* o, short v)  // GUESS: sets the first free of two values
{
    if (o->f26 == -1)
        o->f26 = v;
    else
        o->f28 = v;
}

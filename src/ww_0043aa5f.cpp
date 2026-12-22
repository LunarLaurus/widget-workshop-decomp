// 0x0043aa5f MATCH flags=-3 -r- size=51
struct Obj { char pad_00[0x26]; unsigned short f26; unsigned short f28; };  // GUESS
void fn_0043aa5f(Obj* o, unsigned short v)  // GUESS: clears whichever of two slots holds v
{
    if (o->f26 == v) {
        o->f26 = 0xffff;
        return;
    }
    if (o->f28 == v)
        o->f28 = 0xffff;
}

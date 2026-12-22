// 0x004641c1 MATCH flags=-3 -r- size=37
// refs: 0x004740ec
struct Obj { char pad_00[0x5c]; Obj* f5c; };  // GUESS
extern Obj* fn_004740ec(Obj*);  // GUESS: the first parent whose object answers yes
Obj* fn_004641c1(Obj* o)  // GUESS: the parent, or the stored one
{
    Obj* r = fn_004740ec(o);
    if (r == 0)
        r = o->f5c;
    return r;
}

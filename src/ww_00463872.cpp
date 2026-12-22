// 0x00463872 MATCH flags=-3 -r- size=62
// refs: slot 32 of the object's virtual table
struct Obj;  // GUESS
struct Vt { void* s[32]; int (*f32)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x5c]; Obj* f60; char pad_64[4]; int f68; };  // GUESS
int fn_00463872(Obj* o)  // GUESS: the object's value, or whether its owner has one
{
    if (o->vt->f32(o))
        return o->f68;
    return o->f60 && o->f60->f68;
}

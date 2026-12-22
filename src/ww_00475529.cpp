// 0x00475529 MATCH flags=-3 -r- size=56
struct Obj { char pad_00[0x8c]; int f8c; };  // GUESS
int fn_00475529(Obj* o)  // GUESS: whether the command id is a real one
{
    return !(o->f8c == 0 || o->f8c == 0xe002 || o->f8c == 0xe001);
}

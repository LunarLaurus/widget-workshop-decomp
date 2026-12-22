// 0x00473f53 MATCH flags=-3 -r- size=24
struct Obj { char pad_00[0x18]; int f18; char pad_1c[0xc]; int f28; };  // GUESS
void fn_00473f53(Obj* o, int v)  // GUESS: stores a value and marks it set
{
    o->f28 = v;
    o->f18 = 1;
}

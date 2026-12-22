// 0x0043c24f MATCH flags=-3 -r- size=50
// refs: 0x0041e12c
struct Obj { char pad_00[4]; int f4; char pad_08[2]; short fa; };  // GUESS
extern void fn_0041e12c(int, Obj*, short);  // GUESS
void fn_0043c24f(Obj* o, int a, short b)  // GUESS: sets the second pair of fields and notifies
{
    o->f4 = a;
    o->fa = b;
    fn_0041e12c(o->f4, o, o->fa);
}

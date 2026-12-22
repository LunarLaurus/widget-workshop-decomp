// 0x0043c21f MATCH flags=-3 -r- size=48
// refs: 0x0041e12c
struct Obj { int f0; char pad_04[4]; short f8; };  // GUESS
extern void fn_0041e12c(int, Obj*, short);  // GUESS
void fn_0043c21f(Obj* o, int a, short b)  // GUESS: sets the first pair of fields and notifies
{
    o->f0 = a;
    o->f8 = b;
    fn_0041e12c(o->f0, o, o->f8);
}

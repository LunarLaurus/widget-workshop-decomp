// 0x00441991 MATCH flags=-3 -r- size=23
// refs: 0x0041cef4, 0x00441962
struct Obj;  // GUESS
extern void fn_0041cef4(Obj*);  // GUESS
extern void fn_00441962(Obj*);  // GUESS
void fn_00441991(Obj* o)  // GUESS: resets the object and runs its own step
{
    fn_0041cef4(o);
    fn_00441962(o);
}

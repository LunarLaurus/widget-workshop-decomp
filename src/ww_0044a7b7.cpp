// 0x0044a7b7 MATCH flags=-3 -r- size=23
// refs: 0x0041cef4, 0x0044a788
struct Obj;  // GUESS
extern void fn_0041cef4(Obj*);  // GUESS
extern void fn_0044a788(Obj*);  // GUESS
void fn_0044a7b7(Obj* o)  // GUESS: resets the object and runs its own step
{
    fn_0041cef4(o);
    fn_0044a788(o);
}

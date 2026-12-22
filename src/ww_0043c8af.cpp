// 0x0043c8af MATCH flags=-3 -r- size=23
// refs: 0x0043b780
struct Obj { char pad_00[0x25]; char f25; };  // GUESS
extern void fn_0043b780(Obj*);  // GUESS
void fn_0043c8af(Obj* o, char v)  // GUESS: sets the flag and refreshes
{
    o->f25 = v;
    fn_0043b780(o);
}

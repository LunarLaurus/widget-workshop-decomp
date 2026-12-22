// 0x00467842 MATCH flags=-3 -r- size=32
// refs: 0x0046c213, 0x0046789d
struct Obj { char pad_00[0x1c]; char f1c[1]; };  // GUESS
extern void fn_0046c213(void*, int);  // GUESS
extern void fn_0046789d(Obj*);  // GUESS
void fn_00467842(Obj* o, int x)  // GUESS: sets the name and refreshes
{
    fn_0046c213(o->f1c, x);
    fn_0046789d(o);
}

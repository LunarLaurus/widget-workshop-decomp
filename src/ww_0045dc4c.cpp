// 0x0045dc4c MATCH flags=-3 -r- size=20
// refs: 0x0045fd84
struct Obj { char pad_00[0x38]; int f38; };  // GUESS
extern void fn_0045fd84(Obj*);  // GUESS
int fn_0045dc4c(Obj* o)  // GUESS: saves the settings and returns the stored value
{
    fn_0045fd84(o);
    return o->f38;
}

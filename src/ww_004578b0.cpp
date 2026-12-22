// 0x004578b0 MATCH flags=-3 -r- size=24
// refs: 0x0041cef4
#pragma pack(1)
struct Obj { char pad_00[0x197]; char f197; };  // GUESS
#pragma pack()
extern void fn_0041cef4(Obj*);  // GUESS
void fn_004578b0(Obj* o)  // GUESS: resets the object and clears the text flag
{
    fn_0041cef4(o);
    o->f197 = 0;
}

// 0x0044f765 MATCH flags=-3 -r- size=43
// refs: 0x0041cef4
#pragma pack(1)
struct Obj { char pad_00[0x197]; int f197; int f19b; int f19f; };  // GUESS
#pragma pack()
extern void fn_0041cef4(Obj*);  // GUESS: resets the object
void fn_0044f765(Obj* o)  // GUESS: resets the object and clears three fields
{
    fn_0041cef4(o);
    o->f197 = o->f19b = o->f19f = 0;
}

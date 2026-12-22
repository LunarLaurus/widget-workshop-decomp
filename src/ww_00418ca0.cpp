// 0x00418ca0 MATCH flags=-3 -r- size=46
// refs: 0x004186f9
#pragma pack(1)
struct Obj { char pad_00[0x2c]; short f2c; };  // GUESS
#pragma pack()
extern void fn_004186f9(Obj*, short);  // GUESS
inline short flipped(short v) { if (!(v != 0)) return 1; return 0; }
void fn_00418ca0(Obj* o)  // GUESS: toggles the flag and tells the object
{
    o->f2c = flipped(o->f2c);
    fn_004186f9(o, o->f2c);
}

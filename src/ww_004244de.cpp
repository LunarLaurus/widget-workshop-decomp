// 0x004244de MATCH flags=-3 -r- size=46
// refs: 0x004402cc a trace marker, 0x004245d6
#pragma pack(1)
struct Obj { char pad_00[0x3b]; int f3b; };  // GUESS
#pragma pack()
extern void fn_004402cc(int, int);  // GUESS: a trace marker
extern void fn_004245d6(Obj*, int);  // GUESS
void fn_004244de(Obj* o)  // GUESS: handles the object's attached item
{
    if (o->f3b) {
        fn_004402cc(0x87, 0);
        fn_004245d6(o, o->f3b);
    }
}

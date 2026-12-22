// 0x0042539a MATCH flags=-3 -r- size=46
// refs: 0x004402cc a trace marker, 0x004246be
#pragma pack(1)
struct Obj { char pad_00[0x35]; int f35; };  // GUESS
#pragma pack()
extern void fn_004402cc(int, int);  // GUESS: a trace marker
extern void fn_004246be(Obj*, int);  // GUESS
void fn_0042539a(Obj* o)  // GUESS: handles the object's attached item
{
    if (o->f35) {
        fn_004402cc(0x88, 0);
        fn_004246be(o, o->f35);
    }
}

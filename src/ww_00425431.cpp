// 0x00425431 MATCH flags=-3 -r- size=137
// refs: 0x0043c8a4 a predicate, 0x004402cc a trace marker, 0x004253c8, 0x0043b780
#pragma pack(1)
struct Obj { char pad_00[0x35]; int f35; short f39; char pad_3b[0x1a]; char f55; };  // GUESS
#pragma pack()
extern char fn_0043c8a4(int);  // GUESS
extern void fn_004402cc(int, int);  // GUESS: a trace marker
extern void fn_004253c8(Obj*);  // GUESS
extern void fn_0043b780(int);  // GUESS
void fn_00425431(Obj* o, int x, short y)  // GUESS: switches the object's attached item
{
    if (o->f35 != x || (o->f35 == x && y != o->f39)) {
        if (!fn_0043c8a4(x) || o->f55)
            fn_004402cc(0x84, 0);
        fn_004253c8(o);
        if (!fn_0043c8a4(x) || o->f55) {
            o->f35 = x;
            o->f39 = y;
            fn_0043b780(x);
        }
    }
}

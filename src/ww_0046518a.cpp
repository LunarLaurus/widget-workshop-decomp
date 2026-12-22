// 0x0046518a MATCH flags=-3 -r- size=54
// refs: 0x00465f9b 0x0046544d
struct Obj { char pad_00[8]; int f8; char pad_0c[4]; int f10; int f14; };  // GUESS
extern void fn_00465f9b(Obj*, int);  // GUESS
extern void fn_0046544d(Obj*);  // GUESS
void fn_0046518a(Obj* o, int a, int b)  // GUESS: sets the size and refreshes when shown
{
    o->f10 = a;
    o->f14 = b;
    if (o->f8) {
        fn_00465f9b(o, 1);
        fn_0046544d(o);
    }
}

// 0x0046eadb MATCH flags=-3 -r- size=68
// refs: 0x0046d945, 0x00470ca5
struct Peer { char pad_00[0x18]; int f18; };  // GUESS
struct Obj { char pad_00[0x84]; Peer* f84; char pad_88[0x58]; int fe0; };  // GUESS
extern void fn_0046d945(Obj*, int, int);  // GUESS
extern void fn_00470ca5(Obj*, int, int);  // GUESS
void fn_0046eadb(Obj* o, int a, int b)  // GUESS: updates the object's own state, or its owner's when it has one
{
    if (o->fe0 == 0)
        fn_0046d945(o, a, b);
    else if (o->f84->f18)
        fn_00470ca5(o, a, b);
}

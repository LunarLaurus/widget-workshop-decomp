// 0x00475d3d MATCH flags=-3 -r- size=41
// refs: 0x0047414d the parent of an object
struct Obj;  // GUESS
extern Obj* __stdcall fn_0047414d(Obj*);  // GUESS: the parent
int __stdcall fn_00475d3d(Obj* a, Obj* b)  // GUESS: whether a is b or one of b's parents
{
    for (;;) {
        if (a == b)
            return 1;
        b = fn_0047414d(b);
        if (b == 0)
            return 0;
    }
}

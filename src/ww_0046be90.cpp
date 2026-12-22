// 0x0046be90 MATCH flags=-3 -r- size=32
struct Obj { char pad_00[0xc]; void (__stdcall *f0c)(int); };  // GUESS
int fn_0046be90(Obj* o, int x)  // GUESS: calls the callback if there is one
{
    if (o->f0c) {
        o->f0c(x);
        return 1;
    }
    return 0;
}

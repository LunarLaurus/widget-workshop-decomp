// 0x0043718f MATCH flags=-3 -r- size=43
// refs: 0x00438c3c
struct Obj { char pad_00[0x43c]; int f43c; };  // GUESS
extern int fn_00438c3c(int, int, int, int, int, int, int, int);  // GUESS
int fn_0043718f(Obj* o, int a, int b, int c, int d, int e, int f, int g)  // GUESS: forwards to the copy with the object's device context
{
    return fn_00438c3c(a, b, c, f, g, o->f43c, d, e);
}

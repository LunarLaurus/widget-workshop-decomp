// 0x00466d95 MATCH flags=-3 -r- size=18
// refs: 0x00484a69 an import
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
extern int __stdcall fn_00484a69(int, int);  // GUESS: an import
int fn_00466d95(Obj* o)  // GUESS: asks the window (command 2)
{
    return fn_00484a69(o->f1c, 2);
}

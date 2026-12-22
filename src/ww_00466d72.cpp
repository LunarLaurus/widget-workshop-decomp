// 0x00466d72 MATCH flags=-3 -r- size=35
// refs: 0x00474fa3, 0x00484a69 an import
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
extern int fn_00474fa3(Obj*, int);  // GUESS
extern int __stdcall fn_00484a69(int, int);  // GUESS: an import
void fn_00466d72(Obj* o)  // GUESS: asks the window when the test passes
{
    if (fn_00474fa3(o, 1))
        fn_00484a69(o->f1c, 1);
}

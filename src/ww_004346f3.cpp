// 0x004346f3 MATCH flags=-3 -r- size=71
// refs: 0x00484bb3 an import
struct Obj { char pad_00[0x1c]; int f1c; char pad_20[0x1324]; int f1344; };  // GUESS
extern int __stdcall fn_00484bb3(int, int, int, int);  // GUESS: an import (SendMessage)
void fn_004346f3(Obj* o, int x)  // GUESS: clears the current item when it is x, and tells the window
{
    if (o->f1344) {
        if (o->f1344 == x)
            o->f1344 = 0;
        int t = x;
        fn_00484bb3(o->f1c, 0x464, 0, t);
    }
}

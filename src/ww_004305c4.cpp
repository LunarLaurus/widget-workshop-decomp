// 0x004305c4 MATCH flags=-3 -r- size=46
// refs: 0x00484bb3 an import
struct Peer { char pad_00[0x1c]; int f1c; };  // GUESS
struct Obj { char pad_00[0x4bc]; Peer* f4bc; };  // GUESS
extern int __stdcall fn_00484bb3(int, int, int, int);  // GUESS: an import (SendMessage)
void fn_004305c4(Obj* o, int n)  // GUESS: sends a message with the count when it is positive
{
    if (n > 0) {
        int t = n;
        fn_00484bb3(o->f4bc->f1c, 0x111, t, 0);
    }
}

// 0x0043c2a3 MATCH flags=-3 -r- size=50
// refs: 0x0041e14c
#pragma pack(1)
struct Obj { int f0; char pad_04[4]; short f8; };  // GUESS
#pragma pack()
extern void fn_0041e14c(int, short);  // GUESS
void fn_0043c2a3(Obj* o)  // GUESS: releases the first reference
{
    if (o->f0)
        fn_0041e14c(o->f0, o->f8);
    o->f0 = 0;
    o->f8 = 0;
}

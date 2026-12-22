// 0x0043c2d5 MATCH flags=-3 -r- size=53
// refs: 0x0041e14c
#pragma pack(1)
struct Obj { char pad_00[4]; int f4; char pad_08[2]; short fa; };  // GUESS
#pragma pack()
extern void fn_0041e14c(int, short);  // GUESS
void fn_0043c2d5(Obj* o)  // GUESS: releases the second reference
{
    if (o->f4)
        fn_0041e14c(o->f4, o->fa);
    o->f4 = 0;
    o->fa = 0;
}

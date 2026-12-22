// 0x0041c660 MATCH flags=-3 -r- size=32
// refs: 0x00418e92
struct Obj { char pad_00[0x8c]; void* f8c; };  // GUESS
extern void fn_00418e92(void*);  // GUESS
void fn_0041c660(Obj* o)  // GUESS: releases the attached item
{
    if (o->f8c)
        fn_00418e92(o->f8c);
}

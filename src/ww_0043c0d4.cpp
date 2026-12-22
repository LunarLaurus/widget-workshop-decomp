// 0x0043c0d4 MATCH flags=-3 -r- size=104
// refs: 0x0041e12c, 0x0043b780
#pragma pack(1)
struct Obj { int f0; int f4; short f8; short fa; char pad_0c[0x1a]; short f26; short f28; char f2a; };  // GUESS
#pragma pack()
extern void fn_0041e12c(int, Obj*, short);  // GUESS
extern void fn_0043b780(Obj*);  // GUESS
void fn_0043c0d4(Obj* o)  // GUESS: releases both references and clears the slots
{
    o->f2a = 0;
    if (o->f0)
        fn_0041e12c(o->f0, o, o->f8);
    if (o->f4)
        fn_0041e12c(o->f4, o, o->fa);
    o->f26 = o->f28 = -1;
    fn_0043b780(o);
}

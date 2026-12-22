// 0x00417c64 MATCH flags=-3 size=12
struct S { char pad[8]; short w; };  // GUESS
short fn_00417c64(S* p)
{
    return p->w;
}

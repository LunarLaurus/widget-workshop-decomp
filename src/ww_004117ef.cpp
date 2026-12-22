// 0x004117ef MATCH flags=-3 size=19
struct S { char pad[8]; short w; };  // GUESS
int fn_004117ef(S* p)
{
    return p->w == 0;
}

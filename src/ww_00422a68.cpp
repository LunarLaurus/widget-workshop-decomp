// 0x00422a68 MATCH flags=-3 size=25
struct Rec { int a; int b; int c; };  // GUESS
struct S { char pad[12]; Rec* recs; };  // GUESS
int* fn_00422a68(S* s, unsigned short i)
{
    return &s->recs[i - 1].b;
}

// 0x0042319b MATCH flags=-3 size=11
struct Sub { int a; };  // GUESS
struct S { char pad[8]; Sub sub; };  // GUESS
Sub* fn_0042319b(S* p)
{
    return &p->sub;
}

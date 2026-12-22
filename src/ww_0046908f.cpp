// 0x0046908f MATCH flags=-3 size=24
struct S { char pad[0x54]; int f54; };  // GUESS
extern void __stdcall fn_0047b803(int, int, int, int);
// refs: call 0x0047b803
void fn_0046908f(S* p, int a, int b)
{
    fn_0047b803(a, p->f54, b, 10);
}

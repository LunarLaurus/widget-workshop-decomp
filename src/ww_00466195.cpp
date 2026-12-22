// 0x00466195 MATCH flags=-3 -r- size=29
struct Pair { int a; int b; };  // GUESS
struct S { char pad[0x20]; Pair r; };  // GUESS
extern void fn_0046610b(S*);
// refs: call 0x0046610b
void fn_00466195(S* p, Pair r)
{
    p->r = r;
    fn_0046610b(p);
}

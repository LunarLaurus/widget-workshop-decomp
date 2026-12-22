// 0x0046c1f5 MATCH flags=-3 -r- size=30
struct S { int a; };  // GUESS
struct Pair { int a; int b; };  // GUESS
extern void fn_0046c1a0(S*, int, int);
// refs: call 0x0046c1a0
S* fn_0046c1f5(S* p, Pair* q)
{
    fn_0046c1a0(p, q->b, q->a);
    return p;
}

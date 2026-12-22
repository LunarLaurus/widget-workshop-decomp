// 0x0046c563 MATCH flags=-3 -r- size=30
struct S { int a; };  // GUESS
struct Pair { int a; int b; };  // GUESS
extern void fn_0046c4a1(S*, int, int);
// refs: call 0x0046c4a1
S* fn_0046c563(S* p, Pair* q)
{
    fn_0046c4a1(p, q->b, q->a);
    return p;
}

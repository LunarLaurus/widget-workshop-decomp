// 0x0046c54a MATCH flags=-3 -r- size=25
struct S { int a; };  // GUESS
extern void fn_0046c4a1(S*, int, int*);
// refs: call 0x0046c4a1
S* fn_0046c54a(S* p, int c)
{
    fn_0046c4a1(p, 1, &c);
    return p;
}

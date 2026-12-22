// 0x0045f5ec MATCH flags=-3 size=25
struct Sub { int a; };  // GUESS
struct S { char pad[0xa0]; Sub sub; };  // GUESS
extern void fn_0046b57d(Sub*, int);
// refs: call 0x0046b57d
void fn_0045f5ec(S* p, int v)
{
    fn_0046b57d(&p->sub, v);
}

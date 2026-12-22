// 0x0043cef9 MATCH flags=-3 -r- size=27
struct S { int a; };  // GUESS
extern void fn_0041195a(S*, int, int, int, int);
// refs: call 0x0041195a
S* fn_0043cef9(S* p)
{
    fn_0041195a(p, -3, -3, 3, 3);
    return p;
}

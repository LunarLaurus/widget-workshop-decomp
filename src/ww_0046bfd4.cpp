// 0x0046bfd4 MATCH flags=-3 -r- size=24
struct Tab { int a; };  // GUESS
struct S { Tab* tab; int f4; int f8; };  // GUESS
extern int* g_004a4330;
extern void fn_0046bfa0(S*);
// refs: call 0x0046bfa0, data 0x004a4330
S* fn_0046bfd4(S* p)
{
    fn_0046bfa0(p);
    ++*g_004a4330;
    return p;
}

// 0x0046c057 MATCH flags=-3 -r- size=25
struct Tab { int a; };  // GUESS
struct S { Tab* tab; int f4; int f8; };  // GUESS
extern void fn_0046bfbc(Tab*);
extern void fn_0046bfa0(S*);
// refs: call 0x0046bfbc, call 0x0046bfa0
void fn_0046c057(S* p)
{
    fn_0046bfbc(p->tab);
    fn_0046bfa0(p);
}

// 0x0046bfa0 MATCH flags=-3 -r- size=28
struct Tab { int a; };  // GUESS
struct S { Tab* tab; int f4; int f8; };  // GUESS
extern Tab g_0049e734;
// refs: data 0x0049e734
void fn_0046bfa0(S* p)
{
    p->f4 = p->f8 = 0;
    p->tab = &g_0049e734;
}

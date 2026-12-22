// 0x0046bfbc MATCH flags=-3 -r- size=24
struct Tab { int a; };  // GUESS
extern Tab g_0049e734;
extern void fn_00482860(Tab*);
// refs: call 0x00482860, data 0x0049e734
void fn_0046bfbc(Tab* p)
{
    if (p != &g_0049e734)
        fn_00482860(p);
}

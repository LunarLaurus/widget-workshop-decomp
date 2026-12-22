// 0x0046ab5c MATCH flags=-3 -r- size=30
extern int __stdcall fn_0046accc(int, int);
extern void __stdcall fn_0046ab9b(int);
// refs: call 0x0046accc, call 0x0046ab9b
void __stdcall fn_0046ab5c(int p)
{
    if (p)
        fn_0046ab9b(fn_0046accc(p, p));
}

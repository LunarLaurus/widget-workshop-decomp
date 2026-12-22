// 0x0046ab7a MATCH flags=-3 -r- size=33
// refs: 0x0046ac2d 0x0046ab9b, data 0x004a4498
extern int g_004a4498;
extern int __stdcall fn_0046ac2d(int, int);  // GUESS
extern void __stdcall fn_0046ab9b(int);  // GUESS
void __stdcall fn_0046ab7a(int a)  // GUESS: processes a if given
{
    if (a)
        fn_0046ab9b(fn_0046ac2d(a, g_004a4498));
}

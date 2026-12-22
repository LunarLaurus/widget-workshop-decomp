// 0x00469ff1 MATCH flags=-3 size=30
extern int __stdcall fn_004848a1(int);
extern int __stdcall fn_00484895();
extern void __stdcall fn_0046ab5c(int);
// refs: call 0x004848a1, call 0x00484895, call 0x0046ab5c
void __stdcall fn_00469ff1(int a)
{
    if (!fn_004848a1(a))
        fn_0046ab5c(fn_00484895());
}

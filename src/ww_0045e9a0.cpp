// 0x0045e9a0 MATCH flags=-3 size=24
extern void __stdcall fn_0045e808(int, int, int*, int);
// refs: call 0x0045e808
void __stdcall fn_0045e9a0(int a, int b, int c)
{
    fn_0045e808(a, b, &c, 1);
}

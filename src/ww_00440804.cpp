// 0x00440804 MATCH flags=-3 size=25
extern char g_00498e08;
extern void fn_0043e52b(short);
// refs: call 0x0043e52b, data 0x00498e08
void fn_00440804(short a)
{
    if (!g_00498e08)
        fn_0043e52b(a);
}

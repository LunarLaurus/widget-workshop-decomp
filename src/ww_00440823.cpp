// 0x00440823 MATCH flags=-3 -O1 size=20
extern char g_00493ddd;
extern void fn_0043f39f();
extern void fn_0043f1a5();
// refs: call 0x0043f39f, call 0x0043f1a5, data 0x00493ddd
void fn_00440823()
{
    if (g_00493ddd) {
        fn_0043f39f();
        fn_0043f1a5();
    }
}

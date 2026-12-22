// 0x0041ea2e MATCH flags=-3 size=31
extern int g_004a2848;
extern void fn_0041e851(int, int);
extern void fn_00425316(int);
// refs: call 0x0041e851, call 0x00425316, data 0x004a2848
void fn_0041ea2e(int a, int b)
{
    fn_0041e851(b, a);
    fn_00425316(g_004a2848);
}

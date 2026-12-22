// 0x0042d5b3 MATCH flags=-3 size=21
extern char g_00493da8;
extern void fn_0047bca0(int, char*);
// refs: call 0x0047bca0, data 0x00493da8
void fn_0042d5b3(int a, int b, int c)
{
    fn_0047bca0(c, &g_00493da8);
}

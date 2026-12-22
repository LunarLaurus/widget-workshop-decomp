// 0x00448da7 MATCH flags=-3 size=31
extern int g_004a26f8;
extern int fn_00480bc4(int);
extern void fn_0041507c(int, int);
// refs: call 0x00480bc4, call 0x0041507c, data 0x004a26f8
void fn_00448da7(int a, char c)
{
    fn_0041507c(g_004a26f8, fn_00480bc4(c));
}

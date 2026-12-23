// 0x00440109 MATCH flags=-3 -r- -O1 -Ov size=25
extern int g_004a3088;
extern void fn_00440122();
extern void fn_00482acc(int*, int, int, int, void (*)());

void fn_00440109()
{
    fn_00482acc(&g_004a3088, 12, 8, 1, fn_00440122);
}

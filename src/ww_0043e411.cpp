// 0x0043e411 MATCH flags=-3 -O1 -r- size=53
// refs: 0x00484d39 0x00484d4b 0x00484d5d imports, 0x0043f1a5, data 0x00496a88 0x004a2e98
extern int g_00496a88;
extern int g_004a2e98;
extern void __stdcall fn_00484d39(int);  // GUESS: an import
extern void __stdcall fn_00484d4b(int, int*, int);  // GUESS: an import
extern void __stdcall fn_00484d5d(int);  // GUESS: an import
extern void fn_0043f1a5();  // GUESS
void fn_0043e411()  // GUESS: closes the device
{
    fn_00484d39(g_00496a88);
    fn_00484d4b(g_00496a88, &g_004a2e98, 0x20);
    fn_00484d5d(g_00496a88);
    fn_0043f1a5();
    g_00496a88 = 0;
}

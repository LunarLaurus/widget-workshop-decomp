// 0x0043327a MATCH flags=-3 -r- size=26
// refs: 0x0045e22f, 0x00415865, data 0x004a270c
extern int g_004a270c;
extern void fn_0045e22f(int);  // GUESS
extern void fn_00415865(int);  // GUESS
void fn_0043327a(int a)  // GUESS: applies a, then refreshes the global
{
    fn_0045e22f(a);
    fn_00415865(g_004a270c);
}

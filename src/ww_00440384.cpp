// 0x00440384 MATCH flags=-3 -r- size=23
// refs: 0x0043f7c3, data 0x00498e08
extern char g_00498e08;
extern void fn_0043f7c3(int);  // GUESS
void fn_00440384(int a)  // GUESS: forwards when sound is not busy
{
    if (!g_00498e08)
        fn_0043f7c3(a);
}

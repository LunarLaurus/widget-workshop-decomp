// 0x004347ef MATCH flags=-3 -r- size=31
// refs: 0x004234b8, data 0x004a2848
extern int g_004a2848;
extern void fn_004234b8(int, int);  // GUESS
void fn_004347ef(int a, int b)  // GUESS: forwards to the application window when there is one
{
    if (g_004a2848)
        fn_004234b8(g_004a2848, b);
}

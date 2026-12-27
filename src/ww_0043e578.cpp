// 0x0043e578 MATCH flags=-3 -r- -O1 -Ov size=66
// Names are guesses from addresses.

extern int g_004a3074;
extern char g_00496c7c[];
extern int fn_0041011b(int, int, int);

int fn_0043e578(int a, int b)
{
    int r = fn_0041011b(a, 0x1e61, g_004a3074);
    if (r != 0x1e61)
        return r;
    return fn_0041011b(a, b, (int)g_00496c7c);
}

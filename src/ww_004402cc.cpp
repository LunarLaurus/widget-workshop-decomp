// 0x004402cc MATCH flags=-3 -r- size=134
// refs: call 0x0043e4a4, call 0x00484d6f, call 0x0043f5b8, data 0x00498e08, data 0x00493ddd, data 0x00496c64
extern char g_00498e08;
extern char g_00493ddd;
extern int g_00496c64;
extern int fn_0043e4a4(short, int*, int);  // GUESS
extern void __stdcall fn_00484d6f(int, int);  // GUESS: an import (stdcall)
extern void fn_0043f5b8(int, int, int);  // GUESS
void fn_004402cc(unsigned short id, int flag)
{
    int a;
    int r1;
    int b;
    int r2;
    if (g_00498e08 == 0 && g_00493ddd != 0) {
        if (g_00496c64 != 0) {
            r1 = fn_0043e4a4(id, &a, 1);
            if (r1 != 0)
                fn_00484d6f(r1, 4);
        } else {
            r2 = fn_0043e4a4(id, &b, 0);
            if (r2 != 0)
                fn_0043f5b8(r2, b, flag ? 4 : 0);
        }
    }
}

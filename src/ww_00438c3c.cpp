// 0x00438c3c MATCH flags=-3 -r- size=90
// refs: 0x00484e41 an import, data 0x00496370 and 0x00496380 (a function pointer)
extern int g_00496370;
extern int (__stdcall *g_00496380)(int, int, int, int, int, int, int, int);
extern int __stdcall fn_00484e41(int, int, int, int, int, int, int, int, int);  // GUESS: an import (BitBlt)
int fn_00438c3c(int a, int b, int c, int d, int e, int f, int g, int h)  // GUESS: copies bits with the newer entry point when there is one
{
    if (a == 0)
        return 0;
    if (g_00496370 == 0)
        return fn_00484e41(a, b, c, d, e, f, g, h, 0xcc0020);
    return g_00496380(a, b, c, d, e, f, g, h);
}

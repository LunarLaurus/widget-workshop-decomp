// 0x00438b60 MATCH flags=-3 -O1 -r- size=82
// refs: 0x00484ccd 0x00484e2f 0x00484b77 imports, data 0x00496370 and 0x00496374 (a function pointer)
extern int g_00496370;
extern int (__stdcall *g_00496374)();
extern int __stdcall fn_00484ccd(int);  // GUESS: an import (GetDC)
extern int __stdcall fn_00484e2f(int);  // GUESS: an import
extern int __stdcall fn_00484b77(int, int);  // GUESS: an import (ReleaseDC)
int fn_00438b60()  // GUESS: asks the newer entry point, or the device context, for a value
{
    int dc;
    int r;
    int v;
    if (g_00496370 == 0) {
        dc = fn_00484ccd(0);
        r = fn_00484e2f(dc);
        fn_00484b77(0, dc);
        return r;
    }
    v = g_00496374();
    if ((v & 0xffff) == 0)
        return 0;
    return v;
}

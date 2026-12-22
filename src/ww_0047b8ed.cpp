// 0x0047b8ed MATCH flags=-3 -r- size=60
// refs: call 0x004848b3, data 0x004a36b8, data 0x004a36b4
extern int g_004a36b8;
extern unsigned g_004a36b4;
extern int __stdcall fn_004848b3(int, int, int);  // GUESS: an import (stdcall)
int __stdcall fn_0047b8ed(int a, int b, int c)  // GUESS: calls the import and hides a result the old system would not give
{
    int r;
    r = fn_004848b3(a, b, c);
    if (g_004a36b8 == 0 && g_004a36b4 < 0x332 && (((unsigned char*)&r)[3] & 0x80))
        return 0;
    return r;
}

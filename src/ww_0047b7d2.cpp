// 0x0047b7d2 MATCH flags=-3 -r- size=49
// refs: call 0x00484ce5, data 0x004a362c
extern int g_004a362c;
extern int __stdcall fn_00484ce5(int, int, char*, int);  // GUESS: an import (stdcall)
int __stdcall fn_0047b7d2(int a, char* buf)  // GUESS: asks the system for a text of at most 255 characters; empty on failure
{
    int r;
    r = fn_00484ce5(g_004a362c, a, buf, 0xff);
    if (r == 0)
        *buf = 0;
    return r;
}

// 0x0047b8a0 MATCH flags=-3 -r- size=77
// refs: call 0x004847c3, call 0x0047bb70
extern int __stdcall fn_004847c3(char*);  // GUESS: an import (lstrlen)
extern void* fn_0047bb70(void*, void*, int);  // GUESS: memcpy
char* __stdcall fn_0047b8a0(char* dst, char* src, int n)  // GUESS: lstrcpyn: copies at most n-1 characters and ends the text
{
    int len;
    if (n == 0)
        return dst;
    len = fn_004847c3(src);
    if (n - 1 < len)
        len = n - 1;
    fn_0047bb70(dst, src, len);
    dst[len] = 0;
    return dst;
}

// 0x00410600 MATCH flags=-3 -r- -O1 -Ov size=55
// Written by hand from the original. Names are guesses.
#define HIWORD(l) ((unsigned short)(((unsigned long)(l) >> 16) & 0xffff))
extern "C" unsigned long __stdcall fn_0048482f(void);

int fn_00410600(void)
{
    unsigned long version = fn_0048482f();
    if ((HIWORD(version) & 0x8000) == 0)
        return 2;
    if ((version & 0xff) <= 3)
        return 0;
    return 1;
}

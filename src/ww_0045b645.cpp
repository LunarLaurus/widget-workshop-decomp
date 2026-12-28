// 0x0045b645 OPEN
// OPEN: the original reserves a local of 4 bytes (push ecx, pop ecx) that nothing reads or writes. Ours is 23 bytes of 25.
// DIFFERENT size differs: the object's function "@fn_0045b645$qi" is 23 bytes, declared 25
// Names are guesses from addresses.

extern char g_0049c20a[];
extern void fn_0041c728(int, int, char*);

void fn_0045b645(int a)
{
    fn_0041c728(a, 0, g_0049c20a);
}

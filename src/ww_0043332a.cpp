// 0x0043332a MATCH flags=-3 -r- size=24
// Names are guesses from addresses.

extern void* g_004a2848;
extern int fn_004263f1(void*);
extern int fn_0043da08(int);

int fn_0043332a()
{
    return fn_0043da08(fn_004263f1(g_004a2848));
}

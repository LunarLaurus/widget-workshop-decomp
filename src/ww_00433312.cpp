// 0x00433312 MATCH flags=-3 -r- size=24
// Names are guesses from addresses.

extern void* g_004a2848;
extern int fn_004263f1(void*);
extern int fn_0043d946(int);

int fn_00433312()
{
    return fn_0043d946(fn_004263f1(g_004a2848));
}

// 0x004332fa MATCH flags=-3 -r- size=24
// Names are guesses from addresses.

extern void* g_004a2848;
extern int fn_004263f1(void*);
extern int fn_0043d8c8(int);

int fn_004332fa()
{
    return fn_0043d8c8(fn_004263f1(g_004a2848));
}

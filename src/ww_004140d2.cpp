// 0x004140d2 MATCH flags=-3 -r- -O1 -Ov size=48
// Names are guesses from addresses.

extern void* g_00490830;
extern void* g_00490838;
extern void fn_0047df04(void*);
extern void fn_00482860(void*);

void fn_004140d2()
{
    if (g_00490830) {
        fn_0047df04(g_00490830);
        fn_00482860(g_00490838);
        g_00490838 = 0;
        g_00490830 = 0;
    }
}

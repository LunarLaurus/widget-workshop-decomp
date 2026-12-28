// 0x00410e70 MATCH flags=-3 -r- -O1 -Ov size=51
// Written by hand from the original. Names are guesses.
extern void *g_004a2680;
extern int g_004a2688, g_004a268c;
void fn_00482850(void *p);
inline char isNull(int v) { return v == 0; }
inline void release(void *p) { fn_00482850(p); }

void fn_00410e70(void)
{
    if (!isNull(g_004a2688)) {
        g_004a2688 = 0;
        g_004a268c = 0;
    }
    release(g_004a2680);
}

// 0x0042984d MATCH flags=-3 -r- size=54

extern int* g_004a4330;
extern void fn_004668fb(void* p, int flags);
extern void fn_00482850(void* p);

void fn_0042984d(void* p, int flags)
{
    if (p) {
        --*g_004a4330;
        fn_004668fb(p, 0);
        if (flags & 1) {
            void* t = p;
            fn_00482850(t);
        }
    }
}

// 0x00454aac MATCH flags=-3 -r- size=46

extern int* g_004a4330;
extern void fn_00454234(void* p, int flags);
extern void fn_00482850(void* p);

void fn_00454aac(void* p, int flags)
{
    if (p) {
        --*g_004a4330;
        fn_00454234(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}

// 0x00432d87 MATCH flags=-3 -r- size=46

extern int* g_004a4330;
extern void fn_0042e046(void* p, int flags);
extern void fn_00482850(void* p);

void fn_00432d87(void* p, int flags)
{
    if (p) {
        --*g_004a4330;
        fn_0042e046(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}

// 0x0044bce0 MATCH flags=-3 -r- size=46

extern int* g_004a4330;
extern void fn_0044cc09(void* p, int flags);
extern void fn_00482850(void* p);

void fn_0044bce0(void* p, int flags)
{
    if (p) {
        --*g_004a4330;
        fn_0044cc09(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}

// 0x00434f9a MATCH flags=-3 -r- size=54

extern int* g_004a4330;
extern void fn_0046b412(void* p, int flags);
extern void fn_00482850(void* p);

void fn_00434f9a(void* p, int flags)
{
    if (p) {
        --*g_004a4330;
        fn_0046b412(p, 0);
        if (flags & 1) {
            void* t = p;
            fn_00482850(t);
        }
    }
}

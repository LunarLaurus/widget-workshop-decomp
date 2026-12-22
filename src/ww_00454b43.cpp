// 0x00454b43 MATCH flags=-3 -r- size=55
struct S { void* vt; };  // GUESS
extern char g_0049b5a4[];
extern int* g_004a4330;
extern void fn_0041d2bd(S*, int);
extern void fn_00482850(void*);
// refs: call 0x0041d2bd, call 0x00482850, data 0x0049b5a4, data 0x004a4330
void fn_00454b43(S* p, int flags)
{
    --*g_004a4330;
    if (p) {
        p->vt = g_0049b5a4;
        fn_0041d2bd(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}

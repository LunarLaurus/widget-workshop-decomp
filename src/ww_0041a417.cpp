// 0x0041a417 MATCH flags=-3 -r- size=55
struct S { void* vt; };  // GUESS
extern char g_00491858[];
extern int* g_004a4330;
extern void fn_00417c18(S*, int);
extern void fn_00482850(void*);
// refs: call 0x00417c18, call 0x00482850, data 0x00491858, data 0x004a4330
void fn_0041a417(S* p, int flags)
{
    --*g_004a4330;
    if (p) {
        p->vt = g_00491858;
        fn_00417c18(p, 0);
        if (flags & 1)
            fn_00482850(p);
    }
}

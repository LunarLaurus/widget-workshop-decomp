// 0x0046b9e0 MATCH flags=-3 -r- size=66
struct S { void* vt; };  // GUESS
extern char g_0049e6c8[];
extern int* g_004a4330;
extern void fn_0046b99a(S*);
extern void fn_00482850(void*);
inline void release(void* t) { fn_00482850(t); }  // GUESS
// refs: call 0x0046b99a, call 0x00482850, data 0x0049e6c8, data 0x004a4330
void fn_0046b9e0(S* p, int flags)
{
    --*g_004a4330;
    if (p) {
        p->vt = g_0049e6c8;
        fn_0046b99a(p);
        --*g_004a4330;
        if (flags & 1)
            release(p);
    }
}

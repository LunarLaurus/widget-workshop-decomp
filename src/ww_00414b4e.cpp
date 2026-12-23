// 0x00414b4e MATCH flags=-3 -r- size=33
struct S { int f0; };  // GUESS
extern int* g_004a4330;
extern void fn_00482850(void*);
// refs: call 0x00482850, data 0x004a4330
void fn_00414b4e(S* p, int flags)
{
    --*g_004a4330;
    if (p && (flags & 1))
        fn_00482850(p);
}

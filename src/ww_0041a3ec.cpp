// 0x0041a3ec MATCH flags=-3 -r- size=43
struct S { void* vt; };  // GUESS
extern char g_00491858[];
extern int* g_004a4330;
extern void fn_00417bbc(S*, int, short);
// refs: call 0x00417bbc, data 0x00491858, data 0x004a4330
S* fn_0041a3ec(S* p, int a, short b)
{
    fn_00417bbc(p, a, b);
    p->vt = g_00491858;
    ++*g_004a4330;
    return p;
}

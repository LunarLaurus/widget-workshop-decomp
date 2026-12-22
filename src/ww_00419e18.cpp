// 0x00419e18 MATCH flags=-3 -r- size=43
struct S { void* vt; };  // GUESS
extern char g_00491770[];
extern int* g_004a4330;
extern void fn_00417bbc(S*, int, short);
// refs: call 0x00417bbc, data 0x00491770, data 0x004a4330
S* fn_00419e18(S* p, int a, short b)
{
    fn_00417bbc(p, a, b);
    p->vt = g_00491770;
    ++*g_004a4330;
    return p;
}

// 0x004390b4 MATCH flags=-3 -r- size=33
struct B { void* vt; int f4; };  // GUESS
extern char g_004964f4[];
extern int* g_004a4330;
// refs: data 0x004964f4, data 0x004a4330
B* fn_004390b4(B* p, int a)
{
    p->vt = g_004964f4;
    p->f4 = a;
    ++*g_004a4330;
    return p;
}

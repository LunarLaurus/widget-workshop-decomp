// 0x0043b780 MATCH flags=-3 size=43
// refs: call 0x0043beac, call 0x004236ed, data 0x004a2848
extern int g_004a2848;
extern void fn_0043beac(int*, int);  // GUESS
extern void fn_004236ed(int, int*);  // GUESS
void fn_0043b780(int a)
{
    int v[2];  // GUESS: a two-word value
    fn_0043beac(v, a);
    fn_004236ed(g_004a2848, v);
}

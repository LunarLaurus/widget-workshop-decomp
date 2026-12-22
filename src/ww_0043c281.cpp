// 0x0043c281 MATCH flags=-3 -r- size=23
struct S { int a[3]; int f0c; char f10; };  // GUESS
void fn_0043c281(S* p, int v, char c)
{
    p->f0c = v;
    p->f10 = c;
}

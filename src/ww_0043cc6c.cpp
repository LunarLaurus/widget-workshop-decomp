// 0x0043cc6c MATCH flags=-3 -r- size=47
struct W {
    int v;
    W(const W& o) { v = o.v; }  // GUESS
};  // GUESS
struct S { W w; int f4; char f8; };  // GUESS
extern void fn_0043cb82(int, W, int);
void fn_0043cc6c(S* p, int a, int b)
{
    if (p->f8)
        fn_0043cb82(a, p->w, b);
}

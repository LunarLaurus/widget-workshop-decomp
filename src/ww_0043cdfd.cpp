// 0x0043cdfd MATCH flags=-3 -r- size=47
struct W {
    int v;
    W(const W& o) { v = o.v; }  // GUESS
};  // GUESS
struct S { W w; int f4; char f8; };  // GUESS
extern void fn_0043cc9b(int, W, int);
void fn_0043cdfd(S* p, int a, int b)
{
    if (p->f8)
        fn_0043cc9b(a, p->w, b);
}

// 0x00478d90 MATCH flags=-3 -r- size=95
// refs: 0x00484ee9 an import
struct N { int f0; int f4; };  // GUESS
struct S { int f0; int f4; int f8; };  // GUESS
extern int __stdcall fn_00484ee9(int, int);
inline int key(N* t) { if (t == 0) return 0; return t->f4; }  // GUESS
int fn_00478d90(S* p, N* q)
{
    int r;
    if (p->f4 != p->f8)
        r = fn_00484ee9(p->f4, key(q));
    if (p->f8)
        r = fn_00484ee9(p->f8, key(q));
    return r;
}

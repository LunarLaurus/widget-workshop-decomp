// 0x00478763 MATCH flags=-3 -r- size=100
// refs: 0x00484ee3 an import (SelectObject), 0x00479b3f a stdcall forwarder
struct N { int f0; int f4; };  // GUESS
struct S { int f0; int f4; int f8; };  // GUESS
extern int __stdcall fn_00484ee3(int, int);
extern int __stdcall fn_00479b3f(int);
inline int key(N* t) { if (t == 0) return 0; return t->f4; }  // GUESS
int fn_00478763(S* p, N* q)
{
    int r;
    if (p->f4 != p->f8)
        r = fn_00484ee3(p->f4, key(q));
    if (p->f8)
        r = fn_00484ee3(p->f8, key(q));
    return fn_00479b3f(r);
}

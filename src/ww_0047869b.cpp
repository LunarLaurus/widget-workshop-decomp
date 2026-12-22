// 0x0047869b MATCH flags=-3 -r- size=100
struct N { int f0; int f4; };  // GUESS
struct S { int f0; int f4; int f8; };  // GUESS
extern int __stdcall fn_00484ee3(int, int);
extern int __stdcall fn_00479b3f(int);
// refs: call 0x00484ee3, call 0x00479b3f
inline int key(N* t) { if (t == 0) return 0; return t->f4; }  // GUESS
int fn_0047869b(S* p, N* q)
{
    int r;
    if (p->f4 != p->f8)
        r = fn_00484ee3(p->f4, key(q));
    if (p->f8)
        r = fn_00484ee3(p->f8, key(q));
    return fn_00479b3f(r);
}

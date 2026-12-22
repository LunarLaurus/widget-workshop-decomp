// 0x00478645 MATCH flags=-3 -r- size=86
// refs: 0x00484fc7 0x00484ee3 imports, 0x00479b3f a stdcall forwarder
struct S { int f0; int f4; int f8; };  // GUESS
extern int __stdcall fn_00484fc7(int);
extern int __stdcall fn_00484ee3(int, int);
extern int __stdcall fn_00479b3f(int);
int fn_00478645(S* p, int a)
{
    int t;
    int r;
    t = fn_00484fc7(a);
    if (p->f4 != p->f8)
        r = fn_00484ee3(p->f4, t);
    if (p->f8)
        r = fn_00484ee3(p->f8, t);
    return fn_00479b3f(r);
}

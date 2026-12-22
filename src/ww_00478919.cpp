// 0x00478919 MATCH flags=-3 -r- size=67
struct S { int f0; int f4; int f8; };  // GUESS
extern int __stdcall fn_00484ea7(int, int);
// refs: call 0x00484ea7
int fn_00478919(S* p, int a)
{
    int r;
    if (p->f4 != p->f8)
        r = fn_00484ea7(p->f4, a);
    if (p->f8)
        r = fn_00484ea7(p->f8, a);
    return r;
}

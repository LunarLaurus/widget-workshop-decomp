// 0x004788d6 MATCH flags=-3 -r- size=67
struct S { int f0; int f4; int f8; };  // GUESS
extern int __stdcall fn_00484ead(int, int);
// refs: call 0x00484ead
int fn_004788d6(S* p, int a)
{
    int r;
    if (p->f4 != p->f8)
        r = fn_00484ead(p->f4, a);
    if (p->f8)
        r = fn_00484ead(p->f8, a);
    return r;
}

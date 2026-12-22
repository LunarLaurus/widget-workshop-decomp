// 0x0047895c MATCH flags=-3 -r- size=67
// refs: 0x00484e9b an import
struct S { int f0; int f4; int f8; };  // GUESS
extern int __stdcall fn_00484e9b(int, int);
int fn_0047895c(S* p, int a)
{
    int r;
    if (p->f4 != p->f8)
        r = fn_00484e9b(p->f4, a);
    if (p->f8)
        r = fn_00484e9b(p->f8, a);
    return r;
}

// 0x0047b5ae MATCH flags=-3 -r- size=33
struct S { int f0; int f4; };  // GUESS
extern int fn_0047b578(S*);
extern int __stdcall fn_00484a4b(int);
// refs: call 0x0047b578, call 0x00484a4b
int fn_0047b5ae(S* p)
{
    if (p->f4 == 0)
        return 0;
    return fn_00484a4b(fn_0047b578(p));
}

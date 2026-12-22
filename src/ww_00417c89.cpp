// 0x00417c89 MATCH flags=-3 size=16
struct S { int a; int f4; };  // GUESS
extern int __stdcall fn_00484b35(int);
// refs: call 0x00484b35
int fn_00417c89(S* p)
{
    return fn_00484b35(p->f4);
}

// 0x00417c42 MATCH flags=-3 size=16
struct S { int a; int f4; };  // GUESS
extern int __stdcall fn_00484aab(int);
// refs: call 0x00484b35
int fn_00417c42(S* p)
{
    return fn_00484aab(p->f4);
}

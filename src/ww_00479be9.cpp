// 0x00479be9 MATCH flags=-3 -r- size=33
struct S { int f0; int f4; };  // GUESS
extern int fn_00479baf(S*);
extern int __stdcall fn_00484ddb(int);
// refs: call 0x00479baf, call 0x00484ddb
int fn_00479be9(S* p)
{
    if (p->f4 == 0)
        return 0;
    return fn_00484ddb(fn_00479baf(p));
}

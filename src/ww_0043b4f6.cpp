// 0x0043b4f6 MATCH flags=-3 size=28
struct Sub { char c; };  // GUESS
struct S { char pad[17]; Sub sub; };  // GUESS
extern short fn_004117e3(Sub*);
// refs: call 0x004117e3
int fn_0043b4f6(S* p)
{
    return (fn_004117e3(&p->sub) - 1) * 4 + 0x14;
}

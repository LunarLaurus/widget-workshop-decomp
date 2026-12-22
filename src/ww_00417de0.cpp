// 0x00417de0 MATCH flags=-3 size=14
#pragma pack(1)
struct S { char pad[14]; void (*cb)(int, int); };  // GUESS
#pragma pack()
void fn_00417de0(S* p, void (*f)(int, int))
{
    p->cb = f;
}

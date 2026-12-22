// 0x00417dc3 MATCH flags=-3 -r- size=29
#pragma pack(1)
struct S { char pad[14]; void (*cb)(int, int); };  // GUESS
#pragma pack()
void fn_00417dc3(S* p, int a, int b)
{
    if (p->cb)
        p->cb(a, b);
}

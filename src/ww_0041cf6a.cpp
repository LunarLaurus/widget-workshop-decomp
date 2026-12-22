// 0x0041cf6a MATCH flags=-3 size=20
struct Item { short a[5]; };  // GUESS
#pragma pack(1)
struct S { char pad[14]; Item* items; };  // GUESS
#pragma pack()
Item* fn_0041cf6a(S* s, unsigned short i)
{
    return s->items + i;
}

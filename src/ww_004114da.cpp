// 0x004114da MATCH flags=-3 size=17
#pragma pack(1)
struct S { short pad; int* items; };  // GUESS
#pragma pack()
int* fn_004114da(S* s, int i)
{
    return s->items + i;
}
